#include <stdarg.h>
#include <stdio.h>
#include "raylibs.h"

// Window-related functions
void raylib_init_window(int width, int height, const char *title) { InitWindow(width, height, title); }
void raylib_close_window(void) { CloseWindow(); }
bool raylib_window_should_close(void) { return WindowShouldClose(); }
bool raylib_is_window_ready(void) { return IsWindowReady(); }
bool raylib_is_window_fullscreen(void) { return IsWindowFullscreen(); }
bool raylib_is_window_hidden(void) { return IsWindowHidden(); }
bool raylib_is_window_minimized(void) { return IsWindowMinimized(); }
bool raylib_is_window_maximized(void) { return IsWindowMaximized(); }
bool raylib_is_window_focused(void) { return IsWindowFocused(); }
bool raylib_is_window_resized(void) { return IsWindowResized(); }
bool raylib_is_window_state(unsigned int flag) { return IsWindowState(flag); }
void raylib_set_window_state(unsigned int flags) { SetWindowState(flags); }
void raylib_clear_window_state(unsigned int flags) { ClearWindowState(flags); }
void raylib_toggle_fullscreen(void) { ToggleFullscreen(); }
void raylib_toggle_borderless_windowed(void) { ToggleBorderlessWindowed(); }
void raylib_maximize_window(void) { MaximizeWindow(); }
void raylib_minimize_window(void) { MinimizeWindow(); }
void raylib_restore_window(void) { RestoreWindow(); }
void raylib_set_window_icon(Image image) { SetWindowIcon(image); }
void raylib_set_window_icons(Image *images, int count) { SetWindowIcons(images, count); }
void raylib_set_window_title(const char *title) { SetWindowTitle(title); }
void raylib_set_window_position(int x, int y) { SetWindowPosition(x, y); }
void raylib_set_window_monitor(int monitor) { SetWindowMonitor(monitor); }
void raylib_set_window_min_size(int width, int height) { SetWindowMinSize(width, height); }
void raylib_set_window_max_size(int width, int height) { SetWindowMaxSize(width, height); }
void raylib_set_window_size(int width, int height) { SetWindowSize(width, height); }
void raylib_set_window_opacity(float opacity) { SetWindowOpacity(opacity); }
void raylib_set_window_focused(void) { SetWindowFocused(); }
void *raylib_get_window_handle(void) { return GetWindowHandle(); }
int raylib_get_screen_width(void) { return GetScreenWidth(); }
int raylib_get_screen_height(void) { return GetScreenHeight(); }
int raylib_get_render_width(void) { return GetRenderWidth(); }
int raylib_get_render_height(void) { return GetRenderHeight(); }
int raylib_get_monitor_count(void) { return GetMonitorCount(); }
int raylib_get_current_monitor(void) { return GetCurrentMonitor(); }
Vector2 raylib_get_monitor_position(int monitor) { return GetMonitorPosition(monitor); }
int raylib_get_monitor_width(int monitor) { return GetMonitorWidth(monitor); }
int raylib_get_monitor_height(int monitor) { return GetMonitorHeight(monitor); }
int raylib_get_monitor_physical_width(int monitor) { return GetMonitorPhysicalWidth(monitor); }
int raylib_get_monitor_physical_height(int monitor) { return GetMonitorPhysicalHeight(monitor); }
int raylib_get_monitor_refresh_rate(int monitor) { return GetMonitorRefreshRate(monitor); }
Vector2 raylib_get_window_position(void) { return GetWindowPosition(); }
Vector2 raylib_get_window_scale_dpi(void) { return GetWindowScaleDPI(); }
const char *raylib_get_monitor_name(int monitor) { return GetMonitorName(monitor); }
void raylib_set_clipboard_text(const char *text) { SetClipboardText(text); }
const char *raylib_get_clipboard_text(void) { return GetClipboardText(); }
Image raylib_get_clipboard_image(void) { return GetClipboardImage(); }
void raylib_enable_event_waiting(void) { EnableEventWaiting(); }
void raylib_disable_event_waiting(void) { DisableEventWaiting(); }

// Cursor-related functions
void raylib_show_cursor(void) { ShowCursor(); }
void raylib_hide_cursor(void) { HideCursor(); }
bool raylib_is_cursor_hidden(void) { return IsCursorHidden(); }
void raylib_enable_cursor(void) { EnableCursor(); }
void raylib_disable_cursor(void) { DisableCursor(); }
bool raylib_is_cursor_on_screen(void) { return IsCursorOnScreen(); }

// Drawing-related functions
void raylib_clear_background(Color color) { ClearBackground(color); }
void raylib_begin_drawing(void) { BeginDrawing(); }
void raylib_end_drawing(void) { EndDrawing(); }
void raylib_begin_mode_2d(Camera2D camera) { BeginMode2D(camera); }
void raylib_end_mode_2d(void) { EndMode2D(); }
void raylib_begin_mode_3d(Camera3D camera) { BeginMode3D(camera); }
void raylib_end_mode_3d(void) { EndMode3D(); }
void raylib_begin_texture_mode(RenderTexture2D target) { BeginTextureMode(target); }
void raylib_end_texture_mode(void) { EndTextureMode(); }
void raylib_begin_shader_mode(Shader shader) { BeginShaderMode(shader); }
void raylib_end_shader_mode(void) { EndShaderMode(); }
void raylib_begin_blend_mode(int mode) { BeginBlendMode(mode); }
void raylib_end_blend_mode(void) { EndBlendMode(); }
void raylib_begin_scissor_mode(int x, int y, int width, int height) { BeginScissorMode(x, y, width, height); }
void raylib_end_scissor_mode(void) { EndScissorMode(); }
void raylib_begin_vr_stereo_mode(VrStereoConfig config) { BeginVrStereoMode(config); }
void raylib_end_vr_stereo_mode(void) { EndVrStereoMode(); }

// VR stereo config functions for VR simulator
VrStereoConfig raylib_load_vr_stereo_config(VrDeviceInfo device) { return LoadVrStereoConfig(device); }
void raylib_unload_vr_stereo_config(VrStereoConfig config) { UnloadVrStereoConfig(config); }

// Shader management functions
Shader raylib_load_shader(const char *vsFileName, const char *fsFileName) { return LoadShader(vsFileName, fsFileName); }
Shader raylib_load_shader_from_memory(const char *vsCode, const char *fsCode) { return LoadShaderFromMemory(vsCode, fsCode); }
bool raylib_is_shader_valid(Shader shader) { return IsShaderValid(shader); }
int raylib_get_shader_location(Shader shader, const char *uniformName) { return GetShaderLocation(shader, uniformName); }
int raylib_get_shader_location_attrib(Shader shader, const char *attribName) { return GetShaderLocationAttrib(shader, attribName); }
void raylib_set_shader_value(Shader shader, int locIndex, const void *value, int uniformType) { SetShaderValue(shader, locIndex, value, uniformType); }
void raylib_set_shader_value_v(Shader shader, int locIndex, const void *value, int uniformType, int count) { SetShaderValueV(shader, locIndex, value, uniformType, count); }
void raylib_set_shader_value_matrix(Shader shader, int locIndex, Matrix mat) { SetShaderValueMatrix(shader, locIndex, mat); }
void raylib_set_shader_value_texture(Shader shader, int locIndex, Texture2D texture) { SetShaderValueTexture(shader, locIndex, texture); }
void raylib_unload_shader(Shader shader) { UnloadShader(shader); }

// Screen-space-related functions
Ray raylib_get_screen_to_world_ray(Vector2 position, Camera camera) { return GetScreenToWorldRay(position, camera); }
Ray raylib_get_screen_to_world_ray_ex(Vector2 position, Camera camera, int width, int height) { return GetScreenToWorldRayEx(position, camera, width, height); }
Vector2 raylib_get_world_to_screen(Vector3 position, Camera camera) { return GetWorldToScreen(position, camera); }
Vector2 raylib_get_world_to_screen_ex(Vector3 position, Camera camera, int width, int height) { return GetWorldToScreenEx(position, camera, width, height); }
Vector2 raylib_get_world_to_screen_2d(Vector2 position, Camera2D camera) { return GetWorldToScreen2D(position, camera); }
Vector2 raylib_get_screen_to_world_2d(Vector2 position, Camera2D camera) { return GetScreenToWorld2D(position, camera); }
Matrix raylib_get_camera_matrix(Camera camera) { return GetCameraMatrix(camera); }
Matrix raylib_get_camera_matrix_2d(Camera2D camera) { return GetCameraMatrix2D(camera); }

// Timing-related functions
void raylib_set_target_fps(int fps) { SetTargetFPS(fps); }
float raylib_get_frame_time(void) { return GetFrameTime(); }
double raylib_get_time(void) { return GetTime(); }
int raylib_get_fps(void) { return GetFPS(); }

// Custom frame control functions
void raylib_swap_screen_buffer(void) { SwapScreenBuffer(); }
void raylib_poll_input_events(void) { PollInputEvents(); }
void raylib_wait_time(double seconds) { WaitTime(seconds); }

// Random values generation functions
void raylib_set_random_seed(unsigned int seed) { SetRandomSeed(seed); }
int raylib_get_random_value(int min, int max) { return GetRandomValue(min, max); }
int *raylib_load_random_sequence(unsigned int count, int min, int max) { return LoadRandomSequence(count, min, max); }
void raylib_unload_random_sequence(int *sequence) { UnloadRandomSequence(sequence); }

// Misc. functions
void raylib_take_screenshot(const char *fileName) { TakeScreenshot(fileName); }
void raylib_set_config_flags(unsigned int flags) { SetConfigFlags(flags); }
void raylib_open_url(const char *url) { OpenURL(url); }

// Logging system
void raylib_set_trace_log_level(int logLevel) { SetTraceLogLevel(logLevel); }
void raylib_trace_log(int logLevel, const char *text, ...) {
    char buffer[1024];
    va_list args;
    va_start(args, text);
    vsnprintf(buffer, sizeof(buffer), text, args);
    va_end(args);
    TraceLog(logLevel, "%s", buffer);
}
void raylib_set_trace_log_callback(TraceLogCallback callback) { SetTraceLogCallback(callback); }

// Memory management, using internal allocators
void *raylib_mem_alloc(unsigned int size) { return MemAlloc(size); }
void *raylib_mem_realloc(void *ptr, unsigned int size) { return MemRealloc(ptr, size); }
void raylib_mem_free(void *ptr) { MemFree(ptr); }

// File system management functions
unsigned char *raylib_load_file_data(const char *fileName, int *dataSize) { return LoadFileData(fileName, dataSize); }
void raylib_unload_file_data(unsigned char *data) { UnloadFileData(data); }
bool raylib_save_file_data(const char *fileName, const void *data, int dataSize) { return SaveFileData(fileName, data, dataSize); }
bool raylib_export_data_as_code(const unsigned char *data, int dataSize, const char *fileName) { return ExportDataAsCode(data, dataSize, fileName); }
char *raylib_load_file_text(const char *fileName) { return LoadFileText(fileName); }
void raylib_unload_file_text(char *text) { UnloadFileText(text); }
bool raylib_save_file_text(const char *fileName, const char *text) { return SaveFileText(fileName, text); }

// File access custom callbacks
void raylib_set_load_file_data_callback(LoadFileDataCallback callback) { SetLoadFileDataCallback(callback); }
void raylib_set_save_file_data_callback(SaveFileDataCallback callback) { SetSaveFileDataCallback(callback); }
void raylib_set_load_file_text_callback(LoadFileTextCallback callback) { SetLoadFileTextCallback(callback); }
void raylib_set_save_file_text_callback(SaveFileTextCallback callback) { SetSaveFileTextCallback(callback); }

int raylib_file_rename(const char *fileName, const char *fileRename) { return FileRename(fileName, fileRename); }
int raylib_file_remove(const char *fileName) { return FileRemove(fileName); }
int raylib_file_copy(const char *srcPath, const char *dstPath) { return FileCopy(srcPath, dstPath); }
int raylib_file_move(const char *srcPath, const char *dstPath) { return FileMove(srcPath, dstPath); }
int raylib_file_text_replace(const char *fileName, const char *search, const char *replacement) { return FileTextReplace(fileName, search, replacement); }
int raylib_file_text_find_index(const char *fileName, const char *search) { return FileTextFindIndex(fileName, search); }
bool raylib_file_exists(const char *fileName) { return FileExists(fileName); }
bool raylib_directory_exists(const char *dirPath) { return DirectoryExists(dirPath); }
bool raylib_is_file_extension(const char *fileName, const char *ext) { return IsFileExtension(fileName, ext); }
bool raylib_is_file_hidden(const char *filePath) { return IsFileHidden(filePath); }
int raylib_get_file_length(const char *fileName) { return GetFileLength(fileName); }
long raylib_get_file_mod_time(const char *fileName) { return GetFileModTime(fileName); }
const char *raylib_get_file_extension(const char *fileName) { return GetFileExtension(fileName); }
const char *raylib_get_file_name(const char *filePath) { return GetFileName(filePath); }
const char *raylib_get_file_name_without_ext(const char *filePath) { return GetFileNameWithoutExt(filePath); }
const char *raylib_get_directory_path(const char *filePath) { return GetDirectoryPath(filePath); }
const char *raylib_get_prev_directory_path(const char *dirPath) { return GetPrevDirectoryPath(dirPath); }
const char *raylib_get_working_directory(void) { return GetWorkingDirectory(); }
const char *raylib_get_application_directory(void) { return GetApplicationDirectory(); }
int raylib_make_directory(const char *dirPath) { return MakeDirectory(dirPath); }
int raylib_change_directory(const char *dirPath) { return ChangeDirectory(dirPath); }
bool raylib_is_path_file(const char *path) { return IsPathFile(path); }
bool raylib_is_path_directory(const char *path) { return IsPathDirectory(path); }
bool raylib_is_path_absolute(const char *path) { return IsPathAbsolute(path); }
bool raylib_is_file_name_valid(const char *fileName) { return IsFileNameValid(fileName); }
FilePathList raylib_load_directory_files(const char *dirPath) { return LoadDirectoryFiles(dirPath); }
FilePathList raylib_load_directory_files_ex(const char *basePath, const char *filter, bool scanSubdirs) { return LoadDirectoryFilesEx(basePath, filter, scanSubdirs); }
void raylib_unload_directory_files(FilePathList files) { UnloadDirectoryFiles(files); }
bool raylib_is_file_dropped(void) { return IsFileDropped(); }
FilePathList raylib_load_dropped_files(void) { return LoadDroppedFiles(); }
void raylib_unload_dropped_files(FilePathList files) { UnloadDroppedFiles(files); }
unsigned int raylib_get_directory_file_count(const char *dirPath) { return GetDirectoryFileCount(dirPath); }
unsigned int raylib_get_directory_file_count_ex(const char *basePath, const char *filter, bool scanSubdirs) { return GetDirectoryFileCountEx(basePath, filter, scanSubdirs); }

// Compression/Encoding functionality
unsigned char *raylib_compress_data(const unsigned char *data, int dataSize, int *compDataSize) { return CompressData(data, dataSize, compDataSize); }
unsigned char *raylib_decompress_data(const unsigned char *compData, int compDataSize, int *dataSize) { return DecompressData(compData, compDataSize, dataSize); }
char *raylib_encode_data_base64(const unsigned char *data, int dataSize, int *outputSize) { return EncodeDataBase64(data, dataSize, outputSize); }
unsigned char *raylib_decode_data_base64(const char *text, int *outputSize) { return DecodeDataBase64(text, outputSize); }
unsigned int raylib_compute_crc32(const unsigned char *data, int dataSize) { return ComputeCRC32(data, dataSize); }
unsigned int *raylib_compute_md5(const unsigned char *data, int dataSize) { return ComputeMD5(data, dataSize); }
unsigned int *raylib_compute_sha1(const unsigned char *data, int dataSize) { return ComputeSHA1(data, dataSize); }
unsigned int *raylib_compute_sha256(const unsigned char *data, int dataSize) { return ComputeSHA256(data, dataSize); }

// Automation events functionality
AutomationEventList raylib_load_automation_event_list(const char *fileName) { return LoadAutomationEventList(fileName); }
void raylib_unload_automation_event_list(AutomationEventList list) { UnloadAutomationEventList(list); }
bool raylib_export_automation_event_list(AutomationEventList list, const char *fileName) { return ExportAutomationEventList(list, fileName); }
void raylib_set_automation_event_list(AutomationEventList *list) { SetAutomationEventList(list); }
void raylib_set_automation_event_base_frame(int frame) { SetAutomationEventBaseFrame(frame); }
void raylib_start_automation_event_recording(void) { StartAutomationEventRecording(); }
void raylib_stop_automation_event_recording(void) { StopAutomationEventRecording(); }
void raylib_play_automation_event(AutomationEvent event) { PlayAutomationEvent(event); }

//------------------------------------------------------------------------------------
// Input Handling Functions (Module: core)
//------------------------------------------------------------------------------------

// Input-related functions: keyboard
bool raylib_is_key_pressed(int key) { return IsKeyPressed(key); }
bool raylib_is_key_pressed_repeat(int key) { return IsKeyPressedRepeat(key); }
bool raylib_is_key_down(int key) { return IsKeyDown(key); }
bool raylib_is_key_released(int key) { return IsKeyReleased(key); }
bool raylib_is_key_up(int key) { return IsKeyUp(key); }
int raylib_get_key_pressed(void) { return GetKeyPressed(); }
int raylib_get_char_pressed(void) { return GetCharPressed(); }
const char *raylib_get_key_name(int key) { return GetKeyName(key); }
void raylib_set_exit_key(int key) { SetExitKey(key); }

// Input-related functions: gamepads
bool raylib_is_gamepad_available(int gamepad) { return IsGamepadAvailable(gamepad); }
const char *raylib_get_gamepad_name(int gamepad) { return GetGamepadName(gamepad); }
bool raylib_is_gamepad_button_pressed(int gamepad, int button) { return IsGamepadButtonPressed(gamepad, button); }
bool raylib_is_gamepad_button_down(int gamepad, int button) { return IsGamepadButtonDown(gamepad, button); }
bool raylib_is_gamepad_button_released(int gamepad, int button) { return IsGamepadButtonReleased(gamepad, button); }
bool raylib_is_gamepad_button_up(int gamepad, int button) { return IsGamepadButtonUp(gamepad, button); }
int raylib_get_gamepad_button_pressed(void) { return GetGamepadButtonPressed(); }
int raylib_get_gamepad_axis_count(int gamepad) { return GetGamepadAxisCount(gamepad); }
float raylib_get_gamepad_axis_movement(int gamepad, int axis) { return GetGamepadAxisMovement(gamepad, axis); }
int raylib_set_gamepad_mappings(const char *mappings) { return SetGamepadMappings(mappings); }
void raylib_set_gamepad_vibration(int gamepad, float leftMotor, float rightMotor, float duration) { SetGamepadVibration(gamepad, leftMotor, rightMotor, duration); }

// Input-related functions: mouse
bool raylib_is_mouse_button_pressed(int button) { return IsMouseButtonPressed(button); }
bool raylib_is_mouse_button_down(int button) { return IsMouseButtonDown(button); }
bool raylib_is_mouse_button_released(int button) { return IsMouseButtonReleased(button); }
bool raylib_is_mouse_button_up(int button) { return IsMouseButtonUp(button); }
int raylib_get_mouse_x(void) { return GetMouseX(); }
int raylib_get_mouse_y(void) { return GetMouseY(); }
Vector2 raylib_get_mouse_position(void) { return GetMousePosition(); }
Vector2 raylib_get_mouse_delta(void) { return GetMouseDelta(); }
void raylib_set_mouse_position(int x, int y) { SetMousePosition(x, y); }
void raylib_set_mouse_offset(int offsetX, int offsetY) { SetMouseOffset(offsetX, offsetY); }
void raylib_set_mouse_scale(float scaleX, float scaleY) { SetMouseScale(scaleX, scaleY); }
float raylib_get_mouse_wheel_move(void) { return GetMouseWheelMove(); }
Vector2 raylib_get_mouse_wheel_move_v(void) { return GetMouseWheelMoveV(); }
void raylib_set_mouse_cursor(int cursor) { SetMouseCursor(cursor); }

// Input-related functions: touch
int raylib_get_touch_x(void) { return GetTouchX(); }
int raylib_get_touch_y(void) { return GetTouchY(); }
Vector2 raylib_get_touch_position(int index) { return GetTouchPosition(index); }
int raylib_get_touch_point_id(int index) { return GetTouchPointId(index); }
int raylib_get_touch_point_count(void) { return GetTouchPointCount(); }

//------------------------------------------------------------------------------------
// Gestures and Touch Handling Functions (Module: rgestures)
//------------------------------------------------------------------------------------
void raylib_set_gestures_enabled(unsigned int flags) { SetGesturesEnabled(flags); }
bool raylib_is_gesture_detected(unsigned int gesture) { return IsGestureDetected(gesture); }
int raylib_get_gesture_detected(void) { return GetGestureDetected(); }
float raylib_get_gesture_hold_duration(void) { return GetGestureHoldDuration(); }
Vector2 raylib_get_gesture_drag_vector(void) { return GetGestureDragVector(); }
float raylib_get_gesture_drag_angle(void) { return GetGestureDragAngle(); }
Vector2 raylib_get_gesture_pinch_vector(void) { return GetGesturePinchVector(); }
float raylib_get_gesture_pinch_angle(void) { return GetGesturePinchAngle(); }

//------------------------------------------------------------------------------------
// Camera System Functions (Module: rcamera)
//------------------------------------------------------------------------------------
void raylib_update_camera(Camera *camera, int mode) { UpdateCamera(camera, mode); }
void raylib_update_camera_pro(Camera *camera, Vector3 movement, Vector3 rotation, float zoom) { UpdateCameraPro(camera, movement, rotation, zoom); }

// Shapes texture functions
void raylib_set_shapes_texture(texture_t texture, rectangle_t rec) { SetShapesTexture(texture, rec); }
texture_t raylib_get_shapes_texture(void) { return GetShapesTexture(); }
rectangle_t raylib_get_shapes_texture_rectangle(void) { return GetShapesTextureRectangle(); }

// Basic shapes drawing functions
void raylib_draw_pixel(int posX, int posY, color_t color) { DrawPixel(posX, posY, color); }
void raylib_draw_pixel_v(vector2_t position, color_t color) { DrawPixelV(position, color); }
void raylib_draw_line(int startPosX, int startPosY, int endPosX, int endPosY, color_t color) { DrawLine(startPosX, startPosY, endPosX, endPosY, color); }
void raylib_draw_line_v(vector2_t startPos, vector2_t endPos, color_t color) { DrawLineV(startPos, endPos, color); }
void raylib_draw_line_ex(vector2_t startPos, vector2_t endPos, float thick, color_t color) { DrawLineEx(startPos, endPos, thick, color); }
void raylib_draw_line_strip(const vector2_t *points, int pointCount, color_t color) { DrawLineStrip(points, pointCount, color); }
void raylib_draw_line_bezier(vector2_t startPos, vector2_t endPos, float thick, color_t color) { DrawLineBezier(startPos, endPos, thick, color); }
void raylib_draw_line_dashed(vector2_t startPos, vector2_t endPos, int dashSize, int spaceSize, color_t color) { DrawLineDashed(startPos, endPos, dashSize, spaceSize, color); }
void raylib_draw_triangle(vector2_t v1, vector2_t v2, vector2_t v3, color_t color) { DrawTriangle(v1, v2, v3, color); }
void raylib_draw_triangle_gradient(vector2_t v1, vector2_t v2, vector2_t v3, color_t c1, color_t c2, color_t c3) { DrawTriangleGradient(v1, v2, v3, c1, c2, c3); }
void raylib_draw_triangle_lines(vector2_t v1, vector2_t v2, vector2_t v3, color_t color) { DrawTriangleLines(v1, v2, v3, color); }
void raylib_draw_triangle_lines_ex(vector2_t v1, vector2_t v2, vector2_t v3, float thick, color_t color) { DrawTriangleLinesEx(v1, v2, v3, thick, color); }
void raylib_draw_triangle_fan(const vector2_t *points, int pointCount, color_t color) { DrawTriangleFan(points, pointCount, color); }
void raylib_draw_triangle_strip(const vector2_t *points, int pointCount, color_t color) { DrawTriangleStrip(points, pointCount, color); }
void raylib_draw_rectangle(int posX, int posY, int width, int height, color_t color) { DrawRectangle(posX, posY, width, height, color); }
void raylib_draw_rectangle_v(vector2_t position, vector2_t size, color_t color) { DrawRectangleV(position, size, color); }
void raylib_draw_rectangle_rec(rectangle_t rec, color_t color) { DrawRectangleRec(rec, color); }
void raylib_draw_rectangle_pro(rectangle_t rec, vector2_t origin, float rotation, color_t color) { DrawRectanglePro(rec, origin, rotation, color); }
void raylib_draw_rectangle_gradient_v(int posX, int posY, int width, int height, color_t top, color_t bottom) { DrawRectangleGradientV(posX, posY, width, height, top, bottom); }
void raylib_draw_rectangle_gradient_h(int posX, int posY, int width, int height, color_t left, color_t right) { DrawRectangleGradientH(posX, posY, width, height, left, right); }
void raylib_draw_rectangle_gradient_ex(rectangle_t rec, color_t col1, color_t col2, color_t col3, color_t col4) { DrawRectangleGradientEx(rec, col1, col2, col3, col4); }
void raylib_draw_rectangle_lines(int posX, int posY, int width, int height, color_t color) { DrawRectangleLines(posX, posY, width, height, color); }
void raylib_draw_rectangle_lines_ex(rectangle_t rec, float thick, color_t color) { DrawRectangleLinesEx(rec, thick, color); }
void raylib_draw_rectangle_rounded(rectangle_t rec, float roundness, int segments, color_t color) { DrawRectangleRounded(rec, roundness, segments, color); }
void raylib_draw_rectangle_rounded_lines(rectangle_t rec, float roundness, int segments, color_t color) { DrawRectangleRoundedLines(rec, roundness, segments, color); }
void raylib_draw_rectangle_rounded_lines_ex(rectangle_t rec, float roundness, int segments, float thick, color_t color) { DrawRectangleRoundedLinesEx(rec, roundness, segments, thick, color); }
void raylib_draw_poly(vector2_t center, int sides, float radius, float rotation, color_t color) { DrawPoly(center, sides, radius, rotation, color); }
void raylib_draw_poly_lines(vector2_t center, int sides, float radius, float rotation, color_t color) { DrawPolyLines(center, sides, radius, rotation, color); }
void raylib_draw_poly_lines_ex(vector2_t center, int sides, float radius, float rotation, float thick, color_t color) { DrawPolyLinesEx(center, sides, radius, rotation, thick, color); }
void raylib_draw_circle(int centerX, int centerY, float radius, color_t color) { DrawCircle(centerX, centerY, radius, color); }
void raylib_draw_circle_v(vector2_t center, float radius, color_t color) { DrawCircleV(center, radius, color); }
void raylib_draw_circle_gradient(vector2_t center, float radius, color_t inner, color_t outer) { DrawCircleGradient(center, radius, inner, outer); }
void raylib_draw_circle_sector(vector2_t center, float radius, float startAngle, float endAngle, int segments, color_t color) { DrawCircleSector(center, radius, startAngle, endAngle, segments, color); }
void raylib_draw_circle_sector_lines(vector2_t center, float radius, float startAngle, float endAngle, int segments, color_t color) { DrawCircleSectorLines(center, radius, startAngle, endAngle, segments, color); }
void raylib_draw_circle_sector_lines_ex(vector2_t center, float radius, float startAngle, float endAngle, int segments, float thick, color_t color) { DrawCircleSectorLinesEx(center, radius, startAngle, endAngle, segments, thick, color); }
void raylib_draw_circle_lines(int centerX, int centerY, float radius, color_t color) { DrawCircleLines(centerX, centerY, radius, color); }
void raylib_draw_circle_lines_v(vector2_t center, float radius, color_t color) { DrawCircleLinesV(center, radius, color); }
void raylib_draw_circle_lines_ex(vector2_t center, float radius, float thick, color_t color) { DrawCircleLinesEx(center, radius, thick, color); }
void raylib_draw_ellipse(int centerX, int centerY, float radiusH, float radiusV, color_t color) { DrawEllipse(centerX, centerY, radiusH, radiusV, color); }
void raylib_draw_ellipse_v(vector2_t center, float radiusH, float radiusV, color_t color) { DrawEllipseV(center, radiusH, radiusV, color); }
void raylib_draw_ellipse_lines(int centerX, int centerY, float radiusH, float radiusV, color_t color) { DrawEllipseLines(centerX, centerY, radiusH, radiusV, color); }
void raylib_draw_ellipse_lines_v(vector2_t center, float radiusH, float radiusV, color_t color) { DrawEllipseLinesV(center, radiusH, radiusV, color); }
void raylib_draw_ellipse_lines_ex(vector2_t center, float radiusH, float radiusV, float thick, color_t color) { DrawEllipseLinesEx(center, radiusH, radiusV, thick, color); }
void raylib_draw_ring(vector2_t center, float innerRadius, float outerRadius, float startAngle, float endAngle, int segments, color_t color) { DrawRing(center, innerRadius, outerRadius, startAngle, endAngle, segments, color); }
void raylib_draw_ring_lines(vector2_t center, float innerRadius, float outerRadius, float startAngle, float endAngle, int segments, color_t color) { DrawRingLines(center, innerRadius, outerRadius, startAngle, endAngle, segments, color); }
void raylib_draw_ring_lines_ex(vector2_t center, float innerRadius, float outerRadius, float startAngle, float endAngle, int segments, float thick, color_t color) { DrawRingLinesEx(center, innerRadius, outerRadius, startAngle, endAngle, segments, thick, color); }

// Splines drawing functions
void raylib_draw_spline_linear(const vector2_t *points, int pointCount, float thick, color_t color) { DrawSplineLinear(points, pointCount, thick, color); }
void raylib_draw_spline_basis(const vector2_t *points, int pointCount, float thick, color_t color) { DrawSplineBasis(points, pointCount, thick, color); }
void raylib_draw_spline_catmull_rom(const vector2_t *points, int pointCount, float thick, color_t color) { DrawSplineCatmullRom(points, pointCount, thick, color); }
void raylib_draw_spline_bezier_quadratic(const vector2_t *points, int pointCount, float thick, color_t color) { DrawSplineBezierQuadratic(points, pointCount, thick, color); }
void raylib_draw_spline_bezier_cubic(const vector2_t *points, int pointCount, float thick, color_t color) { DrawSplineBezierCubic(points, pointCount, thick, color); }
void raylib_draw_spline_segment_linear(vector2_t p1, vector2_t p2, float thick, color_t color) { DrawSplineSegmentLinear(p1, p2, thick, color); }
void raylib_draw_spline_segment_basis(vector2_t p1, vector2_t p2, vector2_t p3, vector2_t p4, float thick, color_t color) { DrawSplineSegmentBasis(p1, p2, p3, p4, thick, color); }
void raylib_draw_spline_segment_catmull_rom(vector2_t p1, vector2_t p2, vector2_t p3, vector2_t p4, float thick, color_t color) { DrawSplineSegmentCatmullRom(p1, p2, p3, p4, thick, color); }
void raylib_draw_spline_segment_bezier_quadratic(vector2_t p1, vector2_t c2, vector2_t p3, float thick, color_t color) { DrawSplineSegmentBezierQuadratic(p1, c2, p3, thick, color); }
void raylib_draw_spline_segment_bezier_cubic(vector2_t p1, vector2_t c2, vector2_t c3, vector2_t p4, float thick, color_t color) { DrawSplineSegmentBezierCubic(p1, c2, c3, p4, thick, color); }

// Spline segment point evaluation functions, for a provided t [0.0f .. 1.0f]
vector2_t raylib_get_spline_point_linear(vector2_t startPos, vector2_t endPos, float t) { return GetSplinePointLinear(startPos, endPos, t); }
vector2_t raylib_get_spline_point_basis(vector2_t p1, vector2_t p2, vector2_t p3, vector2_t p4, float t) { return GetSplinePointBasis(p1, p2, p3, p4, t); }
vector2_t raylib_get_spline_point_catmull_rom(vector2_t p1, vector2_t p2, vector2_t p3, vector2_t p4, float t) { return GetSplinePointCatmullRom(p1, p2, p3, p4, t); }
vector2_t raylib_get_spline_point_bezier_quadratic(vector2_t p1, vector2_t c2, vector2_t p3, float t) { return GetSplinePointBezierQuadratic(p1, c2, p3, t); }
vector2_t raylib_get_spline_point_bezier_cubic(vector2_t p1, vector2_t c2, vector2_t c3, vector2_t p4, float t) { return GetSplinePointBezierCubic(p1, c2, c3, p4, t); }

// Basic shapes collision detection functions
bool raylib_check_collision_recs(rectangle_t rec1, rectangle_t rec2) { return CheckCollisionRecs(rec1, rec2); }
bool raylib_check_collision_circles(vector2_t center1, float radius1, vector2_t center2, float radius2) { return CheckCollisionCircles(center1, radius1, center2, radius2); }
bool raylib_check_collision_circle_rec(vector2_t center, float radius, rectangle_t rec) { return CheckCollisionCircleRec(center, radius, rec); }
bool raylib_check_collision_circle_line(vector2_t center, float radius, vector2_t p1, vector2_t p2) { return CheckCollisionCircleLine(center, radius, p1, p2); }
bool raylib_check_collision_point_rec(vector2_t point, rectangle_t rec) { return CheckCollisionPointRec(point, rec); }
bool raylib_check_collision_point_circle(vector2_t point, vector2_t center, float radius) { return CheckCollisionPointCircle(point, center, radius); }
bool raylib_check_collision_point_triangle(vector2_t point, vector2_t p1, vector2_t p2, vector2_t p3) { return CheckCollisionPointTriangle(point, p1, p2, p3); }
bool raylib_check_collision_point_line(vector2_t point, vector2_t p1, vector2_t p2, int threshold) { return CheckCollisionPointLine(point, p1, p2, threshold); }
bool raylib_check_collision_point_poly(vector2_t point, const vector2_t *points, int pointCount) { return CheckCollisionPointPoly(point, points, pointCount); }
bool raylib_check_collision_lines(vector2_t startPos1, vector2_t endPos1, vector2_t startPos2, vector2_t endPos2, vector2_t *collisionPoint) { return CheckCollisionLines(startPos1, endPos1, startPos2, endPos2, collisionPoint); }
rectangle_t raylib_get_collision_rec(rectangle_t rec1, rectangle_t rec2) { return GetCollisionRec(rec1, rec2); }

// Image loading functions
image_t raylib_load_image(const char *fileName) { return LoadImage(fileName); }
image_t raylib_load_image_raw(const char *fileName, int width, int height, int format, int headerSize) { return LoadImageRaw(fileName, width, height, format, headerSize); }
image_t raylib_load_image_anim(const char *fileName, int *frames) { return LoadImageAnim(fileName, frames); }
image_t raylib_load_image_anim_from_memory(const char *fileType, const unsigned char *fileData, int dataSize, int *frames) { return LoadImageAnimFromMemory(fileType, fileData, dataSize, frames); }
image_t raylib_load_image_from_memory(const char *fileType, const unsigned char *fileData, int dataSize) { return LoadImageFromMemory(fileType, fileData, dataSize); }
image_t raylib_load_image_from_texture(texture_t texture) { return LoadImageFromTexture(texture); }
image_t raylib_load_image_from_screen(void) { return LoadImageFromScreen(); }
bool raylib_is_image_valid(image_t image) { return IsImageValid(image); }
void raylib_unload_image(image_t image) { UnloadImage(image); }
bool raylib_export_image(image_t image, const char *fileName) { return ExportImage(image, fileName); }
unsigned char *raylib_export_image_to_memory(image_t image, const char *fileType, int *fileSize) { return ExportImageToMemory(image, fileType, fileSize); }
bool raylib_export_image_as_code(image_t image, const char *fileName) { return ExportImageAsCode(image, fileName); }

// Image generation functions
image_t raylib_gen_image_color(int width, int height, color_t color) { return GenImageColor(width, height, color); }
image_t raylib_gen_image_gradient_linear(int width, int height, int direction, color_t start, color_t end) { return GenImageGradientLinear(width, height, direction, start, end); }
image_t raylib_gen_image_gradient_radial(int width, int height, float density, color_t inner, color_t outer) { return GenImageGradientRadial(width, height, density, inner, outer); }
image_t raylib_gen_image_gradient_square(int width, int height, float density, color_t inner, color_t outer) { return GenImageGradientSquare(width, height, density, inner, outer); }
image_t raylib_gen_image_checked(int width, int height, int checksX, int checksY, color_t col1, color_t col2) { return GenImageChecked(width, height, checksX, checksY, col1, col2); }
image_t raylib_gen_image_white_noise(int width, int height, float factor) { return GenImageWhiteNoise(width, height, factor); }
image_t raylib_gen_image_perlin_noise(int width, int height, int offsetX, int offsetY, float scale) { return GenImagePerlinNoise(width, height, offsetX, offsetY, scale); }
image_t raylib_gen_image_cellular(int width, int height, int tileSize) { return GenImageCellular(width, height, tileSize); }
image_t raylib_gen_image_text(int width, int height, const char *text) { return GenImageText(width, height, text); }

// Image manipulation functions
image_t raylib_image_copy(image_t image) { return ImageCopy(image); }
image_t raylib_image_from_image(image_t image, rectangle_t rec) { return ImageFromImage(image, rec); }
image_t raylib_image_from_channel(image_t image, int selectedChannel) { return ImageFromChannel(image, selectedChannel); }
image_t raylib_image_text(const char *text, int fontSize, color_t color) { return ImageText(text, fontSize, color); }
image_t raylib_image_text_ex(font_t font, const char *text, float fontSize, float spacing, color_t tint) { return ImageTextEx(font, text, fontSize, spacing, tint); }
void raylib_image_format(image_t *image, int newFormat) { ImageFormat(image, newFormat); }
void raylib_image_to_pot(image_t *image, color_t fill) { ImageToPOT(image, fill); }
void raylib_image_crop(image_t *image, rectangle_t crop) { ImageCrop(image, crop); }
void raylib_image_alpha_crop(image_t *image, float threshold) { ImageAlphaCrop(image, threshold); }
void raylib_image_alpha_clear(image_t *image, color_t color, float threshold) { ImageAlphaClear(image, color, threshold); }
void raylib_image_alpha_mask(image_t *image, image_t alphaMask) { ImageAlphaMask(image, alphaMask); }
void raylib_image_alpha_premultiply(image_t *image) { ImageAlphaPremultiply(image); }
void raylib_image_blur_gaussian(image_t *image, int blurSize) { ImageBlurGaussian(image, blurSize); }
void raylib_image_kernel_convolution(image_t *image, const float *kernel, int kernelSize) { ImageKernelConvolution(image, kernel, kernelSize); }
void raylib_image_resize(image_t *image, int newWidth, int newHeight) { ImageResize(image, newWidth, newHeight); }
void raylib_image_resize_nn(image_t *image, int newWidth, int newHeight) { ImageResizeNN(image, newWidth, newHeight); }
void raylib_image_resize_canvas(image_t *image, int newWidth, int newHeight, int offsetX, int offsetY, color_t fill) { ImageResizeCanvas(image, newWidth, newHeight, offsetX, offsetY, fill); }
void raylib_image_mipmaps(image_t *image) { ImageMipmaps(image); }
void raylib_image_dither(image_t *image, int rBpp, int gBpp, int bBpp, int aBpp) { ImageDither(image, rBpp, gBpp, bBpp, aBpp); }
void raylib_image_flip_vertical(image_t *image) { ImageFlipVertical(image); }
void raylib_image_flip_horizontal(image_t *image) { ImageFlipHorizontal(image); }
void raylib_image_rotate(image_t *image, int degrees) { ImageRotate(image, degrees); }
void raylib_image_rotate_cw(image_t *image) { ImageRotateCW(image); }
void raylib_image_rotate_ccw(image_t *image) { ImageRotateCCW(image); }
void raylib_image_color_tint(image_t *image, color_t color) { ImageColorTint(image, color); }
void raylib_image_color_invert(image_t *image) { ImageColorInvert(image); }
void raylib_image_color_grayscale(image_t *image) { ImageColorGrayscale(image); }
void raylib_image_color_contrast(image_t *image, int contrast) { ImageColorContrast(image, contrast); }
void raylib_image_color_brightness(image_t *image, int brightness) { ImageColorBrightness(image, brightness); }
void raylib_image_color_replace(image_t *image, color_t color, color_t replace) { ImageColorReplace(image, color, replace); }
color_t *raylib_load_image_colors(image_t image) { return LoadImageColors(image); }
color_t *raylib_load_image_palette(image_t image, int maxPaletteSize, int *colorCount) { return LoadImagePalette(image, maxPaletteSize, colorCount); }
void raylib_unload_image_colors(color_t *colors) { UnloadImageColors(colors); }
void raylib_unload_image_palette(color_t *colors) { UnloadImagePalette(colors); }
rectangle_t raylib_get_image_alpha_border(image_t image, float threshold) { return GetImageAlphaBorder(image, threshold); }
color_t raylib_get_image_color(image_t image, int x, int y) { return GetImageColor(image, x, y); }

// Image drawing functions
void raylib_image_clear_background(image_t *dst, color_t color) { ImageClearBackground(dst, color); }
void raylib_image_draw_pixel(image_t *dst, int posX, int posY, color_t color) { ImageDrawPixel(dst, posX, posY, color); }
void raylib_image_draw_pixel_v(image_t *dst, vector2_t position, color_t color) { ImageDrawPixelV(dst, position, color); }
void raylib_image_draw_line(image_t *dst, int startPosX, int startPosY, int endPosX, int endPosY, color_t color) { ImageDrawLine(dst, startPosX, startPosY, endPosX, endPosY, color); }
void raylib_image_draw_line_v(image_t *dst, vector2_t start, vector2_t end, color_t color) { ImageDrawLineV(dst, start, end, color); }
void raylib_image_draw_line_ex(image_t *dst, vector2_t start, vector2_t end, int thick, color_t color) { ImageDrawLineEx(dst, start, end, thick, color); }
void raylib_image_draw_line_strip(image_t *dst, const vector2_t *points, int pointCount, color_t color) { ImageDrawLineStrip(dst, points, pointCount, color); }
void raylib_image_draw_triangle(image_t *dst, vector2_t v1, vector2_t v2, vector2_t v3, color_t color) { ImageDrawTriangle(dst, v1, v2, v3, color); }
void raylib_image_draw_triangle_gradient(image_t *dst, vector2_t v1, vector2_t v2, vector2_t v3, color_t c1, color_t c2, color_t c3) { ImageDrawTriangleGradient(dst, v1, v2, v3, c1, c2, c3); }
void raylib_image_draw_triangle_lines(image_t *dst, vector2_t v1, vector2_t v2, vector2_t v3, color_t color) { ImageDrawTriangleLines(dst, v1, v2, v3, color); }
void raylib_image_draw_triangle_fan(image_t *dst, const vector2_t *points, int pointCount, color_t color) { ImageDrawTriangleFan(dst, points, pointCount, color); }
void raylib_image_draw_triangle_strip(image_t *dst, const vector2_t *points, int pointCount, color_t color) { ImageDrawTriangleStrip(dst, points, pointCount, color); }
void raylib_image_draw_rectangle(image_t *dst, int posX, int posY, int width, int height, color_t color) { ImageDrawRectangle(dst, posX, posY, width, height, color); }
void raylib_image_draw_rectangle_v(image_t *dst, vector2_t position, vector2_t size, color_t color) { ImageDrawRectangleV(dst, position, size, color); }
void raylib_image_draw_rectangle_rec(image_t *dst, rectangle_t rec, color_t color) { ImageDrawRectangleRec(dst, rec, color); }
void raylib_image_draw_rectangle_pro(image_t *dst, rectangle_t rec, vector2_t origin, float rotation, color_t color) { ImageDrawRectanglePro(dst, rec, origin, rotation, color); }
void raylib_image_draw_rectangle_lines(image_t *dst, int posX, int posY, int width, int height, color_t color) { ImageDrawRectangleLines(dst, posX, posY, width, height, color); }
void raylib_image_draw_rectangle_lines_ex(image_t *dst, rectangle_t rec, int thick, color_t color) { ImageDrawRectangleLinesEx(dst, rec, thick, color); }
void raylib_image_draw_rectangle_gradient_ex(image_t *dst, rectangle_t rec, color_t col1, color_t col2, color_t col3, color_t col4) { ImageDrawRectangleGradientEx(dst, rec, col1, col2, col3, col4); }
void raylib_image_draw_circle(image_t *dst, int centerX, int centerY, int radius, color_t color) { ImageDrawCircle(dst, centerX, centerY, radius, color); }
void raylib_image_draw_circle_v(image_t *dst, vector2_t center, int radius, color_t color) { ImageDrawCircleV(dst, center, radius, color); }
void raylib_image_draw_circle_lines(image_t *dst, int centerX, int centerY, int radius, color_t color) { ImageDrawCircleLines(dst, centerX, centerY, radius, color); }
void raylib_image_draw_circle_lines_v(image_t *dst, vector2_t center, int radius, color_t color) { ImageDrawCircleLinesV(dst, center, radius, color); }
void raylib_image_draw_circle_gradient(image_t *dst, vector2_t center, float radius, color_t inner, color_t outer) { ImageDrawCircleGradient(dst, center, radius, inner, outer); }

void raylib_image_draw_image(image_t *dst, image_t src, int posX, int posY, color_t tint) { ImageDrawImage(dst, src, posX, posY, tint); }
void raylib_image_draw_image_ex(image_t *dst, image_t src, vector2_t position, float rotation, float scale, color_t tint) { ImageDrawImageEx(dst, src, position, rotation, scale, tint); }
void raylib_image_draw_image_rec(image_t *dst, image_t src, rectangle_t srcRec, vector2_t position, color_t tint) { ImageDrawImageRec(dst, src, srcRec, position, tint); }
void raylib_image_draw_image_pro(image_t *dst, image_t src, rectangle_t srcRec, rectangle_t dstRec, vector2_t origin, float rotation, color_t tint) { ImageDrawImagePro(dst, src, srcRec, dstRec, origin, rotation, tint); }
void raylib_image_draw_text(image_t *dst, const char *text, int posX, int posY, int fontSize, color_t color) { ImageDrawText(dst, text, posX, posY, fontSize, color); }
void raylib_image_draw_text_ex(image_t *dst, font_t font, const char *text, vector2_t position, float fontSize, float spacing, color_t tint) { ImageDrawTextEx(dst, font, text, position, fontSize, spacing, tint); }
void raylib_image_draw_text_pro(image_t *dst, font_t font, const char *text, vector2_t position, vector2_t origin, float rotation, float fontSize, float spacing, color_t tint) { ImageDrawTextPro(dst, font, text, position, origin, rotation, fontSize, spacing, tint); }

// Texture loading functions
texture_t raylib_load_texture(const char *fileName) { return LoadTexture(fileName); }
texture_t raylib_load_texture_from_image(image_t image) { return LoadTextureFromImage(image); }
texture_t raylib_load_texture_cubemap(image_t image, int layout) { return LoadTextureCubemap(image, layout); }
render_texture_t raylib_load_render_texture(int width, int height) { return LoadRenderTexture(width, height); }
render_texture_t raylib_load_render_texture_ex(int width, int height, int format) { return LoadRenderTextureEx(width, height, format); }
bool raylib_is_texture_valid(texture_t texture) { return IsTextureValid(texture); }
void raylib_unload_texture(texture_t texture) { UnloadTexture(texture); }
bool raylib_is_render_texture_valid(render_texture_t target) { return IsRenderTextureValid(target); }
void raylib_unload_render_texture(render_texture_t target) { UnloadRenderTexture(target); }
void raylib_update_texture(texture_t texture, const void *pixels) { UpdateTexture(texture, pixels); }
void raylib_update_texture_rec(texture_t texture, rectangle_t rec, const void *pixels) { UpdateTextureRec(texture, rec, pixels); }

// Texture configuration functions
void raylib_gen_texture_mipmaps(texture_t *texture) { GenTextureMipmaps(texture); }
void raylib_set_texture_filter(texture_t texture, int filter) { SetTextureFilter(texture, filter); }
void raylib_set_texture_wrap(texture_t texture, int wrap) { SetTextureWrap(texture, wrap); }

// Texture drawing functions
void raylib_draw_texture(texture_t texture, int posX, int posY, color_t tint) { DrawTexture(texture, posX, posY, tint); }
void raylib_draw_texture_v(texture_t texture, vector2_t position, color_t tint) { DrawTextureV(texture, position, tint); }
void raylib_draw_texture_ex(texture_t texture, vector2_t position, float rotation, float scale, color_t tint) { DrawTextureEx(texture, position, rotation, scale, tint); }
void raylib_draw_texture_rec(texture_t texture, rectangle_t rec, vector2_t position, color_t tint) { DrawTextureRec(texture, rec, position, tint); }
void raylib_draw_texture_pro(texture_t texture, rectangle_t srcrec, rectangle_t dstrec, vector2_t origin, float rotation, color_t tint) { DrawTexturePro(texture, srcrec, dstrec, origin, rotation, tint); }
void raylib_draw_texture_npatch(texture_t texture, npatch_info_t nPatchInfo, rectangle_t dstrec, vector2_t origin, float rotation, color_t tint) { DrawTextureNPatch(texture, nPatchInfo, dstrec, origin, rotation, tint); }

// Color/pixel related functions
bool raylib_color_is_equal(color_t col1, color_t col2) { return ColorIsEqual(col1, col2); }
color_t raylib_fade(color_t color, float alpha) { return Fade(color, alpha); }
int raylib_color_to_int(color_t color) { return ColorToInt(color); }
vector4_t raylib_color_normalize(color_t color) { return ColorNormalize(color); }
color_t raylib_color_from_normalized(vector4_t normalized) { return ColorFromNormalized(normalized); }
vector3_t raylib_color_to_hsv(color_t color) { return ColorToHSV(color); }
color_t raylib_color_from_hsv(float hue, float saturation, float value) { return ColorFromHSV(hue, saturation, value); }
color_t raylib_color_tint(color_t color, color_t tint) { return ColorTint(color, tint); }
color_t raylib_color_brightness(color_t color, float factor) { return ColorBrightness(color, factor); }
color_t raylib_color_contrast(color_t color, float contrast) { return ColorContrast(color, contrast); }
color_t raylib_color_alpha(color_t color, float alpha) { return ColorAlpha(color, alpha); }
color_t raylib_color_alpha_blend(color_t dst, color_t src, color_t tint) { return ColorAlphaBlend(dst, src, tint); }
color_t raylib_color_lerp(color_t color1, color_t color2, float factor) { return ColorLerp(color1, color2, factor); }
color_t raylib_get_color(unsigned int hexValue) { return GetColor(hexValue); }
color_t raylib_get_pixel_color(const void *srcPtr, int format) { return GetPixelColor(srcPtr, format); }
void raylib_set_pixel_color(void *dstPtr, color_t color, int format) { SetPixelColor(dstPtr, color, format); }
int raylib_get_pixel_data_size(int width, int height, int format) { return GetPixelDataSize(width, height, format); }

// Font loading/unloading functions
font_t raylib_get_font_default(void) { return GetFontDefault(); }
font_t raylib_load_font(const char *fileName) { return LoadFont(fileName); }
font_t raylib_load_font_ex(const char *fileName, int fontSize, const int *codepoints, int codepointCount) { return LoadFontEx(fileName, fontSize, codepoints, codepointCount); }
font_t raylib_load_font_from_image(image_t image, color_t key, int firstChar) { return LoadFontFromImage(image, key, firstChar); }
font_t raylib_load_font_from_memory(const char *fileType, const unsigned char *fileData, int dataSize, int fontSize, const int *codepoints, int codepointCount) { return LoadFontFromMemory(fileType, fileData, dataSize, fontSize, codepoints, codepointCount); }
bool raylib_is_font_valid(font_t font) { return IsFontValid(font); }
glyph_info_t *raylib_load_font_data(const unsigned char *fileData, int dataSize, int fontSize, const int *codepoints, int codepointCount, int type, int *glyphCount) { return LoadFontData(fileData, dataSize, fontSize, codepoints, codepointCount, type, glyphCount); }
image_t raylib_gen_image_font_atlas(const glyph_info_t *glyphs, rectangle_t **glyphRecs, int glyphCount, int fontSize, int padding, int packMethod) { return GenImageFontAtlas(glyphs, glyphRecs, glyphCount, fontSize, padding, packMethod); }
void raylib_unload_font_data(glyph_info_t *glyphs, int glyphCount) { UnloadFontData(glyphs, glyphCount); }
void raylib_unload_font(font_t font) { UnloadFont(font); }
bool raylib_export_font_as_code(font_t font, const char *fileName) { return ExportFontAsCode(font, fileName); }

// Text drawing functions
void raylib_draw_fps(int posX, int posY) { DrawFPS(posX, posY); }
void raylib_draw_text(const char *text, int posX, int posY, int fontSize, color_t color) { DrawText(text, posX, posY, fontSize, color); }
void raylib_draw_text_ex(font_t font, const char *text, vector2_t position, float fontSize, float spacing, color_t tint) { DrawTextEx(font, text, position, fontSize, spacing, tint); }
void raylib_draw_text_pro(font_t font, const char *text, vector2_t position, vector2_t origin, float rotation, float fontSize, float spacing, color_t tint) { DrawTextPro(font, text, position, origin, rotation, fontSize, spacing, tint); }
void raylib_draw_text_codepoint(font_t font, int codepoint, vector2_t position, float fontSize, color_t tint) { DrawTextCodepoint(font, codepoint, position, fontSize, tint); }
void raylib_draw_text_codepoints(font_t font, const int *codepoints, int codepointCount, vector2_t position, float fontSize, float spacing, color_t tint) { DrawTextCodepoints(font, codepoints, codepointCount, position, fontSize, spacing, tint); }

// Text font info functions
void raylib_set_text_line_spacing(int spacing) { SetTextLineSpacing(spacing); }
int raylib_measure_text(const char *text, int fontSize) { return MeasureText(text, fontSize); }
vector2_t raylib_measure_text_ex(font_t font, const char *text, float fontSize, float spacing) { return MeasureTextEx(font, text, fontSize, spacing); }
vector2_t raylib_measure_text_codepoints(font_t font, const int *codepoints, int length, float fontSize, float spacing) { return MeasureTextCodepoints(font, codepoints, length, fontSize, spacing); }
int raylib_get_glyph_index(font_t font, int codepoint) { return GetGlyphIndex(font, codepoint); }
glyph_info_t raylib_get_glyph_info(font_t font, int codepoint) { return GetGlyphInfo(font, codepoint); }
rectangle_t raylib_get_glyph_atlas_rec(font_t font, int codepoint) { return GetGlyphAtlasRec(font, codepoint); }

// Text codepoints management functions (unicode characters)
char *raylib_load_utf8(const int *codepoints, int length) { return LoadUTF8(codepoints, length); }
void raylib_unload_utf8(char *text) { UnloadUTF8(text); }
int *raylib_load_codepoints(const char *text, int *count) { return LoadCodepoints(text, count); }
void raylib_unload_codepoints(int *codepoints) { UnloadCodepoints(codepoints); }
int raylib_get_codepoint_count(const char *text) { return GetCodepointCount(text); }
int raylib_get_codepoint(const char *text, int *codepointSize) { return GetCodepoint(text, codepointSize); }
int raylib_get_codepoint_next(const char *text, int *codepointSize) { return GetCodepointNext(text, codepointSize); }
int raylib_get_codepoint_previous(const char *text, int *codepointSize) { return GetCodepointPrevious(text, codepointSize); }
const char *raylib_codepoint_to_utf8(int codepoint, int *utf8Size) { return CodepointToUTF8(codepoint, utf8Size); }

// Text strings management functions (no UTF-8 strings, only byte chars)
char **raylib_load_text_lines(const char *text, int *count) { return LoadTextLines(text, count); }
void raylib_unload_text_lines(char **text, int lineCount) { UnloadTextLines(text, lineCount); }
int raylib_text_copy(char *dst, const char *src) { return TextCopy(dst, src); }
bool raylib_text_is_equal(const char *text1, const char *text2) { return TextIsEqual(text1, text2); }
unsigned int raylib_text_length(const char *text) { return TextLength(text); }
const char *raylib_text_format(const char *text, ...) {
    static char buffers[4][1024];
    static int index = 0;
    char *currentBuffer = buffers[index];
    index = (index + 1) % 4;
    va_list args;
    va_start(args, text);
    vsnprintf(currentBuffer, sizeof(buffers[0]), text, args);
    va_end(args);
    return currentBuffer;
}
const char *raylib_text_subtext(const char *text, int position, int length) { return TextSubtext(text, position, length); }
const char *raylib_text_remove_spaces(const char *text) { return TextRemoveSpaces(text); }
char *raylib_get_text_between(const char *text, const char *begin, const char *end) { return GetTextBetween(text, begin, end); }
char *raylib_text_replace(const char *text, const char *search, const char *replacement) { return TextReplace(text, search, replacement); }
char *raylib_text_replace_alloc(const char *text, const char *search, const char *replacement) { return TextReplaceAlloc(text, search, replacement); }
char *raylib_text_replace_between(const char *text, const char *begin, const char *end, const char *replacement) { return TextReplaceBetween(text, begin, end, replacement); }
char *raylib_text_replace_between_alloc(const char *text, const char *begin, const char *end, const char *replacement) { return TextReplaceBetweenAlloc(text, begin, end, replacement); }
char *raylib_text_insert(const char *text, const char *insert, int position) { return TextInsert(text, insert, position); }
char *raylib_text_insert_alloc(const char *text, const char *insert, int position) { return TextInsertAlloc(text, insert, position); }
char *raylib_text_join(char **textList, int count, const char *delimiter) { return TextJoin(textList, count, delimiter); }
char **raylib_text_split(const char *text, char delimiter, int *count) { return TextSplit(text, delimiter, count); }
void raylib_text_append(char *text, const char *append, int *position) { TextAppend(text, append, position); }
int raylib_text_find_index(const char *text, const char *search) { return TextFindIndex(text, search); }
char *raylib_text_to_upper(const char *text) { return TextToUpper(text); }
char *raylib_text_to_lower(const char *text) { return TextToLower(text); }
char *raylib_text_to_pascal(const char *text) { return TextToPascal(text); }
char *raylib_text_to_snake(const char *text) { return TextToSnake(text); }
char *raylib_text_to_camel(const char *text) { return TextToCamel(text); }
int raylib_text_to_integer(const char *text) { return TextToInteger(text); }
float raylib_text_to_float(const char *text) { return TextToFloat(text); }

// Basic geometric 3D shapes drawing functions
void raylib_draw_line_3d(vector3_t startPos, vector3_t endPos, color_t color) { DrawLine3D(startPos, endPos, color); }
void raylib_draw_point_3d(vector3_t position, color_t color) { DrawPoint3D(position, color); }
void raylib_draw_circle_3d(vector3_t center, float radius, vector3_t rotationAxis, float rotationAngle, color_t color) { DrawCircle3D(center, radius, rotationAxis, rotationAngle, color); }
void raylib_draw_triangle_3d(vector3_t v1, vector3_t v2, vector3_t v3, color_t color) { DrawTriangle3D(v1, v2, v3, color); }
void raylib_draw_triangle_strip_3d(const vector3_t *points, int pointCount, color_t color) { DrawTriangleStrip3D(points, pointCount, color); }
void raylib_draw_cube(vector3_t position, float width, float height, float length, color_t color) { DrawCube(position, width, height, length, color); }
void raylib_draw_cube_v(vector3_t position, vector3_t size, color_t color) { DrawCubeV(position, size, color); }
void raylib_draw_cube_wires(vector3_t position, float width, float height, float length, color_t color) { DrawCubeWires(position, width, height, length, color); }
void raylib_draw_cube_wires_v(vector3_t position, vector3_t size, color_t color) { DrawCubeWiresV(position, size, color); }
void raylib_draw_sphere(vector3_t centerPos, float radius, color_t color) { DrawSphere(centerPos, radius, color); }
void raylib_draw_sphere_ex(vector3_t centerPos, float radius, int rings, int slices, color_t color) { DrawSphereEx(centerPos, radius, rings, slices, color); }
void raylib_draw_sphere_wires(vector3_t centerPos, float radius, int rings, int slices, color_t color) { DrawSphereWires(centerPos, radius, rings, slices, color); }
void raylib_draw_cylinder(vector3_t position, float radiusTop, float radiusBottom, float height, int sides, color_t color) { DrawCylinder(position, radiusTop, radiusBottom, height, sides, color); }
void raylib_draw_cylinder_ex(vector3_t startPos, vector3_t endPos, float startRadius, float endRadius, int sides, color_t color) { DrawCylinderEx(startPos, endPos, startRadius, endRadius, sides, color); }
void raylib_draw_cylinder_wires(vector3_t position, float radiusTop, float radiusBottom, float height, int sides, color_t color) { DrawCylinderWires(position, radiusTop, radiusBottom, height, sides, color); }
void raylib_draw_cylinder_wires_ex(vector3_t startPos, vector3_t endPos, float startRadius, float endRadius, int sides, color_t color) { DrawCylinderWiresEx(startPos, endPos, startRadius, endRadius, sides, color); }
void raylib_draw_capsule(vector3_t startPos, vector3_t endPos, float radius, int rings, int slices, color_t color) { DrawCapsule(startPos, endPos, radius, rings, slices, color); }
void raylib_draw_capsule_wires(vector3_t startPos, vector3_t endPos, float radius, int rings, int slices, color_t color) { DrawCapsuleWires(startPos, endPos, radius, rings, slices, color); }
void raylib_draw_plane(vector3_t centerPos, vector2_t size, color_t color) { DrawPlane(centerPos, size, color); }
void raylib_draw_ray(ray_t ray, color_t color) { DrawRay(ray, color); }
void raylib_draw_grid(int slices, float spacing) { DrawGrid(slices, spacing); }

//------------------------------------------------------------------------------------
// Model 3d Loading and Drawing Functions (Module: models)
//------------------------------------------------------------------------------------

// Model management functions
model_t raylib_load_model(const char *fileName) { return LoadModel(fileName); }
model_t raylib_load_model_from_mesh(mesh_t mesh) { return LoadModelFromMesh(mesh); }
bool raylib_is_model_valid(model_t model) { return IsModelValid(model); }
void raylib_unload_model(model_t model) { UnloadModel(model); }
bounding_box_t raylib_get_model_bounding_box(model_t model) { return GetModelBoundingBox(model); }

// Model drawing functions
void raylib_draw_model(model_t model, vector3_t position, float scale, color_t tint) { DrawModel(model, position, scale, tint); }
void raylib_draw_model_ex(model_t model, vector3_t position, vector3_t rotationAxis, float rotationAngle, vector3_t scale, color_t tint) { DrawModelEx(model, position, rotationAxis, rotationAngle, scale, tint); }
void raylib_draw_model_wires(model_t model, vector3_t position, float scale, color_t tint) { DrawModelWires(model, position, scale, tint); }
void raylib_draw_model_wires_ex(model_t model, vector3_t position, vector3_t rotationAxis, float rotationAngle, vector3_t scale, color_t tint) { DrawModelWiresEx(model, position, rotationAxis, rotationAngle, scale, tint); }
void raylib_draw_bounding_box(bounding_box_t box, color_t color) { DrawBoundingBox(box, color); }
void raylib_draw_billboard(camera3d_t camera, texture_t texture, vector3_t position, float scale, color_t tint) { DrawBillboard(camera, texture, position, scale, tint); }
void raylib_draw_billboard_rec(camera3d_t camera, texture_t texture, rectangle_t rec, vector3_t position, vector2_t size, color_t tint) { DrawBillboardRec(camera, texture, rec, position, size, tint); }
void raylib_draw_billboard_pro(camera3d_t camera, texture_t texture, rectangle_t rec, vector3_t position, vector3_t up, vector2_t size, vector2_t origin, float rotation, color_t tint) { DrawBillboardPro(camera, texture, rec, position, up, size, origin, rotation, tint); }

// Mesh management functions
void raylib_upload_mesh(mesh_t *mesh, bool dynamic) { UploadMesh(mesh, dynamic); }
void raylib_update_mesh_buffer(mesh_t mesh, int index, const void *data, int dataSize, int offset) { UpdateMeshBuffer(mesh, index, data, dataSize, offset); }
void raylib_unload_mesh(mesh_t mesh) { UnloadMesh(mesh); }
void raylib_draw_mesh(mesh_t mesh, material_t material, matrix_t transform) { DrawMesh(mesh, material, transform); }
void raylib_draw_mesh_instanced(mesh_t mesh, material_t material, const matrix_t *transforms, int instances) { DrawMeshInstanced(mesh, material, transforms, instances); }
bounding_box_t raylib_get_mesh_bounding_box(mesh_t mesh) { return GetMeshBoundingBox(mesh); }
void raylib_gen_mesh_tangents(mesh_t *mesh) { GenMeshTangents(mesh); }
bool raylib_export_mesh(mesh_t mesh, const char *fileName) { return ExportMesh(mesh, fileName); }
bool raylib_export_mesh_as_code(mesh_t mesh, const char *fileName) { return ExportMeshAsCode(mesh, fileName); }

// Mesh generation functions
mesh_t raylib_gen_mesh_poly(int sides, float radius) { return GenMeshPoly(sides, radius); }
mesh_t raylib_gen_mesh_plane(float width, float length, int resX, int resZ) { return GenMeshPlane(width, length, resX, resZ); }
mesh_t raylib_gen_mesh_cube(float width, float height, float length) { return GenMeshCube(width, height, length); }
mesh_t raylib_gen_mesh_sphere(float radius, int rings, int slices) { return GenMeshSphere(radius, rings, slices); }
mesh_t raylib_gen_mesh_hemi_sphere(float radius, int rings, int slices) { return GenMeshHemiSphere(radius, rings, slices); }
mesh_t raylib_gen_mesh_cylinder(float radius, float height, int slices) { return GenMeshCylinder(radius, height, slices); }
mesh_t raylib_gen_mesh_cone(float radius, float height, int slices) { return GenMeshCone(radius, height, slices); }
mesh_t raylib_gen_mesh_torus(float radius, float size, int radSeg, int sides) { return GenMeshTorus(radius, size, radSeg, sides); }
mesh_t raylib_gen_mesh_knot(float radius, float size, int radSeg, int sides) { return GenMeshKnot(radius, size, radSeg, sides); }
mesh_t raylib_gen_mesh_heightmap(image_t heightmap, vector3_t size) { return GenMeshHeightmap(heightmap, size); }
mesh_t raylib_gen_mesh_cubicmap(image_t cubicmap, vector3_t cubeSize) { return GenMeshCubicmap(cubicmap, cubeSize); }

// Material loading/unloading functions
material_t *raylib_load_materials(const char *fileName, int *materialCount) { return LoadMaterials(fileName, materialCount); }
material_t raylib_load_material_default(void) { return LoadMaterialDefault(); }
bool raylib_is_material_valid(material_t material) { return IsMaterialValid(material); }
void raylib_unload_material(material_t material) { UnloadMaterial(material); }
void raylib_set_material_texture(material_t *material, int mapType, texture_t texture) { SetMaterialTexture(material, mapType, texture); }
void raylib_set_model_mesh_material(model_t *model, int meshId, int materialId) { SetModelMeshMaterial(model, meshId, materialId); }

// Model animations loading/unloading functions
model_animation_t *raylib_load_model_animations(const char *fileName, int *animCount) { return LoadModelAnimations(fileName, animCount); }
void raylib_update_model_animation(model_t model, model_animation_t anim, float frame) { UpdateModelAnimation(model, anim, frame); }
void raylib_update_model_animation_ex(model_t model, model_animation_t animA, float frameA, model_animation_t animB, float frameB, float blend) { UpdateModelAnimationEx(model, animA, frameA, animB, frameB, blend); }
void raylib_unload_model_animations(model_animation_t *animations, int animCount) { UnloadModelAnimations(animations, animCount); }
bool raylib_is_model_animation_valid(model_t model, model_animation_t anim) { return IsModelAnimationValid(model, anim); }

// Collision detection functions
bool raylib_check_collision_spheres(vector3_t center1, float radius1, vector3_t center2, float radius2) { return CheckCollisionSpheres(center1, radius1, center2, radius2); }
bool raylib_check_collision_boxes(bounding_box_t box1, bounding_box_t box2) { return CheckCollisionBoxes(box1, box2); }
bool raylib_check_collision_box_sphere(bounding_box_t box, vector3_t center, float radius) { return CheckCollisionBoxSphere(box, center, radius); }
ray_collision_t raylib_get_ray_collision_sphere(ray_t ray, vector3_t center, float radius) { return GetRayCollisionSphere(ray, center, radius); }
ray_collision_t raylib_get_ray_collision_box(ray_t ray, bounding_box_t box) { return GetRayCollisionBox(ray, box); }
ray_collision_t raylib_get_ray_collision_mesh(ray_t ray, mesh_t mesh, matrix_t transform) { return GetRayCollisionMesh(ray, mesh, transform); }
ray_collision_t raylib_get_ray_collision_triangle(ray_t ray, vector3_t p1, vector3_t p2, vector3_t p3) { return GetRayCollisionTriangle(ray, p1, p2, p3); }
ray_collision_t raylib_get_ray_collision_quad(ray_t ray, vector3_t p1, vector3_t p2, vector3_t p3, vector3_t p4) { return GetRayCollisionQuad(ray, p1, p2, p3, p4);}

// Audio device management functions
void raylib_init_audio_device(void) { InitAudioDevice(); }
void raylib_close_audio_device(void) { CloseAudioDevice(); }
bool raylib_is_audio_device_ready(void) { return IsAudioDeviceReady(); }
void raylib_set_master_volume(float volume) { SetMasterVolume(volume); }
float raylib_get_master_volume(void) { return GetMasterVolume(); }

// Wave/Sound loading/unloading functions
wave_t raylib_load_wave(const char *fileName) { return LoadWave(fileName); }
wave_t raylib_load_wave_from_memory(const char *fileType, const unsigned char *fileData, int dataSize) { return LoadWaveFromMemory(fileType, fileData, dataSize); }
bool raylib_is_wave_valid(wave_t wave) { return IsWaveValid(wave); }
sound_t raylib_load_sound(const char *fileName) { return LoadSound(fileName); }
sound_t raylib_load_sound_from_wave(wave_t wave) { return LoadSoundFromWave(wave); }
sound_t raylib_load_sound_alias(sound_t source) { return LoadSoundAlias(source); }
bool raylib_is_sound_valid(sound_t sound) { return IsSoundValid(sound); }
void raylib_update_sound(sound_t sound, const void *data, int frameCount) { UpdateSound(sound, data, frameCount); }
void raylib_unload_wave(wave_t wave) { UnloadWave(wave); }
void raylib_unload_sound(sound_t sound) { UnloadSound(sound); }
void raylib_unload_sound_alias(sound_t alias) { UnloadSoundAlias(alias); }
bool raylib_export_wave(wave_t wave, const char *fileName) { return ExportWave(wave, fileName); }
bool raylib_export_wave_as_code(wave_t wave, const char *fileName) { return ExportWaveAsCode(wave, fileName); }

// Wave/Sound management functions
void raylib_play_sound(sound_t sound) { PlaySound(sound); }
void raylib_stop_sound(sound_t sound) { StopSound(sound); }
void raylib_pause_sound(sound_t sound) { PauseSound(sound); }
void raylib_resume_sound(sound_t sound) { ResumeSound(sound); }
bool raylib_is_sound_playing(sound_t sound) { return IsSoundPlaying(sound); }
void raylib_set_sound_volume(sound_t sound, float volume) { SetSoundVolume(sound, volume); }
void raylib_set_sound_pitch(sound_t sound, float pitch) { SetSoundPitch(sound, pitch); }
void raylib_set_sound_pan(sound_t sound, float pan) { SetSoundPan(sound, pan); }
wave_t raylib_wave_copy(wave_t wave) { return WaveCopy(wave); }
void raylib_wave_crop(wave_t *wave, int initFrame, int finalFrame) { WaveCrop(wave, initFrame, finalFrame); }
void raylib_wave_format(wave_t *wave, int sampleRate, int sampleSize, int channels) { WaveFormat(wave, sampleRate, sampleSize, channels); }
float *raylib_load_wave_samples(wave_t wave) { return LoadWaveSamples(wave); }
void raylib_unload_wave_samples(float *samples) { UnloadWaveSamples(samples); }

// Music management functions
music_t raylib_load_music_stream(const char *fileName) { return LoadMusicStream(fileName); }
music_t raylib_load_music_stream_from_memory(const char *fileType, const unsigned char *data, int dataSize) { return LoadMusicStreamFromMemory(fileType, data, dataSize); }
bool raylib_is_music_valid(music_t music) { return IsMusicValid(music); }
void raylib_unload_music_stream(music_t music) { UnloadMusicStream(music); }
void raylib_play_music_stream(music_t music) { PlayMusicStream(music); }
bool raylib_is_music_stream_playing(music_t music) { return IsMusicStreamPlaying(music); }
void raylib_update_music_stream(music_t music) { UpdateMusicStream(music); }
void raylib_stop_music_stream(music_t music) { StopMusicStream(music); }
void raylib_pause_music_stream(music_t music) { PauseMusicStream(music); }
void raylib_resume_music_stream(music_t music) { ResumeMusicStream(music); }
void raylib_seek_music_stream(music_t music, float position) { SeekMusicStream(music, position); }
void raylib_set_music_volume(music_t music, float volume) { SetMusicVolume(music, volume); }
void raylib_set_music_pitch(music_t music, float pitch) { SetMusicPitch(music, pitch); }
void raylib_set_music_pan(music_t music, float pan) { SetMusicPan(music, pan); }
float raylib_get_music_time_length(music_t music) { return GetMusicTimeLength(music); }
float raylib_get_music_time_played(music_t music) { return GetMusicTimePlayed(music); }

// AudioStream management functions
audio_stream_t raylib_load_audio_stream(unsigned int sampleRate, unsigned int sampleSize, unsigned int channels) { return LoadAudioStream(sampleRate, sampleSize, channels); }
bool raylib_is_audio_stream_valid(audio_stream_t stream) { return IsAudioStreamValid(stream); }
void raylib_unload_audio_stream(audio_stream_t stream) { UnloadAudioStream(stream); }
void raylib_update_audio_stream(audio_stream_t stream, const void *data, int frameCount) { UpdateAudioStream(stream, data, frameCount); }
bool raylib_is_audio_stream_processed(audio_stream_t stream) { return IsAudioStreamProcessed(stream); }
void raylib_play_audio_stream(audio_stream_t stream) { PlayAudioStream(stream); }
void raylib_pause_audio_stream(audio_stream_t stream) { PauseAudioStream(stream); }
void raylib_resume_audio_stream(audio_stream_t stream) { ResumeAudioStream(stream); }
bool raylib_is_audio_stream_playing(audio_stream_t stream) { return IsAudioStreamPlaying(stream); }
void raylib_stop_audio_stream(audio_stream_t stream) { StopAudioStream(stream); }
void raylib_set_audio_stream_volume(audio_stream_t stream, float volume) { SetAudioStreamVolume(stream, volume); }
void raylib_set_audio_stream_pitch(audio_stream_t stream, float pitch) { SetAudioStreamPitch(stream, pitch); }
void raylib_set_audio_stream_pan(audio_stream_t stream, float pan) { SetAudioStreamPan(stream, pan); }
void raylib_set_audio_stream_buffer_size_default(int size) { SetAudioStreamBufferSizeDefault(size); }
void raylib_set_audio_stream_callback(audio_stream_t stream, AudioCallback callback) { SetAudioStreamCallback(stream, callback); }

void raylib_attach_audio_stream_processor(audio_stream_t stream, AudioCallback processor) { AttachAudioStreamProcessor(stream, processor); }
void raylib_detach_audio_stream_processor(audio_stream_t stream, AudioCallback processor) { DetachAudioStreamProcessor(stream, processor); }

void raylib_attach_audio_mixed_processor(AudioCallback processor) { AttachAudioMixedProcessor(processor); }
void raylib_detach_audio_mixed_processor(AudioCallback processor) { DetachAudioMixedProcessor(processor); }

#include "raymath.h"

float clamp(float value, float min, float max) { return Clamp(value, min, max); }
float lerp(float start, float end, float amount) { return Lerp(start, end, amount); }
float normalize(float value, float start, float end) { return Normalize(value, start, end); }
float remap(float value, float inputStart, float inputEnd, float outputStart, float outputEnd) { return Remap(value, inputStart, inputEnd, outputStart, outputEnd); }
float wrap(float value, float min, float max) { return Wrap(value, min, max); }
int float_equals(float x, float y) { return FloatEquals(x, y); }

// Vector2 math
vector2_t vector2_zero(void) { return Vector2Zero(); }
vector2_t vector2_one(void) { return Vector2One(); }
vector2_t vector2_add(vector2_t v1, vector2_t v2) { return Vector2Add(v1, v2); }
vector2_t vector2_add_value(vector2_t v, float add) { return Vector2AddValue(v, add); }
vector2_t vector2_subtract(vector2_t v1, vector2_t v2) { return Vector2Subtract(v1, v2); }
vector2_t vector2_subtract_value(vector2_t v, float sub) { return Vector2SubtractValue(v, sub); }
float vector2_length(vector2_t v) { return Vector2Length(v); }
float vector2_length_sqr(vector2_t v) { return Vector2LengthSqr(v); }
float vector2_dot_product(vector2_t v1, vector2_t v2) { return Vector2DotProduct(v1, v2); }
float vector2_cross_product(vector2_t v1, vector2_t v2) { return Vector2CrossProduct(v1, v2); }
float vector2_distance(vector2_t v1, vector2_t v2) { return Vector2Distance(v1, v2); }
float vector2_distance_sqr(vector2_t v1, vector2_t v2) { return Vector2DistanceSqr(v1, v2); }
float vector2_angle(vector2_t v1, vector2_t v2) { return Vector2Angle(v1, v2); }
float vector2_line_angle(vector2_t start, vector2_t end) { return Vector2LineAngle(start, end); }
vector2_t vector2_scale(vector2_t v, float scale) { return Vector2Scale(v, scale); }
vector2_t vector2_multiply(vector2_t v1, vector2_t v2) { return Vector2Multiply(v1, v2); }
vector2_t vector2_negate(vector2_t v) { return Vector2Negate(v); }
vector2_t vector2_divide(vector2_t v1, vector2_t v2) { return Vector2Divide(v1, v2); }
vector2_t vector2_normalize(vector2_t v) { return Vector2Normalize(v); }
vector2_t vector2_transform(vector2_t v, matrix_t mat) { return Vector2Transform(v, mat); }
vector2_t vector2_lerp(vector2_t v1, vector2_t v2, float amount) { return Vector2Lerp(v1, v2, amount); }
vector2_t vector2_reflect(vector2_t v, vector2_t normal) { return Vector2Reflect(v, normal); }
vector2_t vector2_min(vector2_t v1, vector2_t v2) { return Vector2Min(v1, v2); }
vector2_t vector2_max(vector2_t v1, vector2_t v2) { return Vector2Max(v1, v2); }
vector2_t vector2_rotate(vector2_t v, float angle) { return Vector2Rotate(v, angle); }
vector2_t vector2_move_towards(vector2_t v, vector2_t target, float maxDistance) { return Vector2MoveTowards(v, target, maxDistance); }
vector2_t vector2_invert(vector2_t v) { return Vector2Invert(v); }
vector2_t vector2_clamp(vector2_t v, vector2_t min, vector2_t max) { return Vector2Clamp(v, min, max); }
vector2_t vector2_clamp_value(vector2_t v, float min, float max) { return Vector2ClampValue(v, min, max); }
int vector2_equals(vector2_t p, vector2_t q) { return Vector2Equals(p, q); }
vector2_t vector2_refract(vector2_t v, vector2_t n, float r) { return Vector2Refract(v, n, r); }

// Vector3 math
vector3_t vector3_zero(void) { return Vector3Zero(); }
vector3_t vector3_one(void) { return Vector3One(); }
vector3_t vector3_add(vector3_t v1, vector3_t v2) { return Vector3Add(v1, v2); }
vector3_t vector3_add_value(vector3_t v, float add) { return Vector3AddValue(v, add); }
vector3_t vector3_subtract(vector3_t v1, vector3_t v2) { return Vector3Subtract(v1, v2); }
vector3_t vector3_subtract_value(vector3_t v, float sub) { return Vector3SubtractValue(v, sub); }
vector3_t vector3_scale(vector3_t v, float scalar) { return Vector3Scale(v, scalar); }
vector3_t vector3_multiply(vector3_t v1, vector3_t v2) { return Vector3Multiply(v1, v2); }
vector3_t vector3_cross_product(vector3_t v1, vector3_t v2) { return Vector3CrossProduct(v1, v2); }
vector3_t vector3_perpendicular(vector3_t v) { return Vector3Perpendicular(v); }
float vector3_length(const vector3_t v) { return Vector3Length(v); }
float vector3_length_sqr(const vector3_t v) { return Vector3LengthSqr(v); }
float vector3_dot_product(vector3_t v1, vector3_t v2) { return Vector3DotProduct(v1, v2); }
float vector3_distance(vector3_t v1, vector3_t v2) { return Vector3Distance(v1, v2); }
float vector3_distance_sqr(vector3_t v1, vector3_t v2) { return Vector3DistanceSqr(v1, v2); }
float vector3_angle(vector3_t v1, vector3_t v2) { return Vector3Angle(v1, v2); }
vector3_t vector3_negate(vector3_t v) { return Vector3Negate(v); }
vector3_t vector3_divide(vector3_t v1, vector3_t v2) { return Vector3Divide(v1, v2); }
vector3_t vector3_normalize(vector3_t v) { return Vector3Normalize(v); }
vector3_t vector3_project(vector3_t v1, vector3_t v2) { return Vector3Project(v1, v2); }
vector3_t vector3_reject(vector3_t v1, vector3_t v2) { return Vector3Reject(v1, v2); }
void vector3_ortho_normalize(vector3_t *v1, vector3_t *v2) { Vector3OrthoNormalize(v1, v2); }
vector3_t vector3_transform(vector3_t v, matrix_t mat) { return Vector3Transform(v, mat); }
vector3_t vector3_rotate_by_quaternion(vector3_t v, quaternion_t q) { return Vector3RotateByQuaternion(v, q); }
vector3_t vector3_rotate_by_axis_angle(vector3_t v, vector3_t axis, float angle) { return Vector3RotateByAxisAngle(v, axis, angle); }
vector3_t vector3_move_towards(vector3_t v, vector3_t target, float maxDistance) { return Vector3MoveTowards(v, target, maxDistance); }
vector3_t vector3_lerp(vector3_t v1, vector3_t v2, float amount) { return Vector3Lerp(v1, v2, amount); }
vector3_t vector3_cubic_hermite(vector3_t v1, vector3_t tangent1, vector3_t v2, vector3_t tangent2, float amount) { return Vector3CubicHermite(v1, tangent1, v2, tangent2, amount); }
vector3_t vector3_reflect(vector3_t v, vector3_t normal) { return Vector3Reflect(v, normal); }
vector3_t vector3_min(vector3_t v1, vector3_t v2) { return Vector3Min(v1, v2); }
vector3_t vector3_max(vector3_t v1, vector3_t v2) { return Vector3Max(v1, v2); }
vector3_t vector3_barycenter(vector3_t p, vector3_t a, vector3_t b, vector3_t c) { return Vector3Barycenter(p, a, b, c); }
vector3_t vector3_unproject(vector3_t source, matrix_t projection, matrix_t view) { return Vector3Unproject(source, projection, view); }
float3 vector3_to_float_v(vector3_t v) { return Vector3ToFloatV(v); }
vector3_t vector3_invert(vector3_t v) { return Vector3Invert(v); }
vector3_t vector3_clamp(vector3_t v, vector3_t min, vector3_t max) { return Vector3Clamp(v, min, max); }
vector3_t vector3_clamp_value(vector3_t v, float min, float max) { return Vector3ClampValue(v, min, max); }
int vector3_equals(vector3_t p, vector3_t q) { return Vector3Equals(p, q); }
vector3_t vector3_refract(vector3_t v, vector3_t n, float r) { return Vector3Refract(v, n, r); }

// Vector4 math
vector4_t vector4_zero(void) { return Vector4Zero(); }
vector4_t vector4_one(void) { return Vector4One(); }
vector4_t vector4_add(vector4_t v1, vector4_t v2) { return Vector4Add(v1, v2); }
vector4_t vector4_add_value(vector4_t v, float add) { return Vector4AddValue(v, add); }
vector4_t vector4_subtract(vector4_t v1, vector4_t v2) { return Vector4Subtract(v1, v2); }
vector4_t vector4_subtract_value(vector4_t v, float add) { return Vector4SubtractValue(v, add); }
float vector4_length(vector4_t v) { return Vector4Length(v); }
float vector4_length_sqr(vector4_t v) { return Vector4LengthSqr(v); }
float vector4_dot_product(vector4_t v1, vector4_t v2) { return Vector4DotProduct(v1, v2); }
float vector4_distance(vector4_t v1, vector4_t v2) { return Vector4Distance(v1, v2); }
float vector4_distance_sqr(vector4_t v1, vector4_t v2) { return Vector4DistanceSqr(v1, v2); }
vector4_t vector4_scale(vector4_t v, float scale) { return Vector4Scale(v, scale); }
vector4_t vector4_multiply(vector4_t v1, vector4_t v2) { return Vector4Multiply(v1, v2); }
vector4_t vector4_negate(vector4_t v) { return Vector4Negate(v); }
vector4_t vector4_divide(vector4_t v1, vector4_t v2) { return Vector4Divide(v1, v2); }
vector4_t vector4_normalize(vector4_t v) { return Vector4Normalize(v); }
vector4_t vector4_min(vector4_t v1, vector4_t v2) { return Vector4Min(v1, v2); }
vector4_t vector4_max(vector4_t v1, vector4_t v2) { return Vector4Max(v1, v2); }
vector4_t vector4_lerp(vector4_t v1, vector4_t v2, float amount) { return Vector4Lerp(v1, v2, amount); }
vector4_t vector4_move_towards(vector4_t v, vector4_t target, float maxDistance) { return Vector4MoveTowards(v, target, maxDistance); }
vector4_t vector4_invert(vector4_t v) { return Vector4Invert(v); }
int vector4_equals(vector4_t p, vector4_t q) { return Vector4Equals(p, q); }

// Matrix math
float matrix_determinant(matrix_t mat) { return MatrixDeterminant(mat); }
float matrix_trace(matrix_t mat) { return MatrixTrace(mat); }
matrix_t matrix_transpose(matrix_t mat) { return MatrixTranspose(mat); }
matrix_t matrix_invert(matrix_t mat) { return MatrixInvert(mat); }
matrix_t matrix_identity(void) { return MatrixIdentity(); }
matrix_t matrix_add(matrix_t left, matrix_t right) { return MatrixAdd(left, right); }
matrix_t matrix_subtract(matrix_t left, matrix_t right) { return MatrixSubtract(left, right); }
matrix_t matrix_multiply(matrix_t left, matrix_t right) { return MatrixMultiply(left, right); }
matrix_t matrix_multiply_value(matrix_t left, float value) { return MatrixMultiplyValue(left, value); }
matrix_t matrix_translate(float x, float y, float z) { return MatrixTranslate(x, y, z); }
matrix_t matrix_rotate(vector3_t axis, float angle) { return MatrixRotate(axis, angle); }
matrix_t matrix_rotate_x(float angle) { return MatrixRotateX(angle); }
matrix_t matrix_rotate_y(float angle) { return MatrixRotateY(angle); }
matrix_t matrix_rotate_z(float angle) { return MatrixRotateZ(angle); }
matrix_t matrix_rotate_xyz(vector3_t angle) { return MatrixRotateXYZ(angle); }
matrix_t matrix_rotate_zyx(vector3_t angle) { return MatrixRotateZYX(angle); }
matrix_t matrix_scale(float x, float y, float z) { return MatrixScale(x, y, z); }
matrix_t matrix_frustum(double left, double right, double bottom, double top, double nearPlane, double farPlane) { return MatrixFrustum(left, right, bottom, top, nearPlane, farPlane); }
matrix_t matrix_perspective(double fovY, double aspect, double nearPlane, double farPlane) { return MatrixPerspective(fovY, aspect, nearPlane, farPlane); }
matrix_t matrix_ortho(double left, double right, double bottom, double top, double nearPlane, double farPlane) { return MatrixOrtho(left, right, bottom, top, nearPlane, farPlane); }
matrix_t matrix_look_at(vector3_t eye, vector3_t target, vector3_t up) { return MatrixLookAt(eye, target, up); }
float16 matrix_to_float_v(matrix_t mat) { return MatrixToFloatV(mat); }

// Quaternion math
quaternion_t quaternion_add(quaternion_t q1, quaternion_t q2) { return QuaternionAdd(q1, q2); }
quaternion_t quaternion_add_value(quaternion_t q, float add) { return QuaternionAddValue(q, add); }
quaternion_t quaternion_subtract(quaternion_t q1, quaternion_t q2) { return QuaternionSubtract(q1, q2); }
quaternion_t quaternion_subtract_value(quaternion_t q, float sub) { return QuaternionSubtractValue(q, sub); }
quaternion_t quaternion_identity(void) { return QuaternionIdentity(); }
float quaternion_length(quaternion_t q) { return QuaternionLength(q); }
quaternion_t quaternion_normalize(quaternion_t q) { return QuaternionNormalize(q); }
quaternion_t quaternion_invert(quaternion_t q) { return QuaternionInvert(q); }
quaternion_t quaternion_multiply(quaternion_t q1, quaternion_t q2) { return QuaternionMultiply(q1, q2); }
quaternion_t quaternion_scale(quaternion_t q, float mul) { return QuaternionScale(q, mul); }
quaternion_t quaternion_divide(quaternion_t q1, quaternion_t q2) { return QuaternionDivide(q1, q2); }
quaternion_t quaternion_lerp(quaternion_t q1, quaternion_t q2, float amount) { return QuaternionLerp(q1, q2, amount); }
quaternion_t quaternion_nlerp(quaternion_t q1, quaternion_t q2, float amount) { return QuaternionNlerp(q1, q2, amount); }
quaternion_t quaternion_slerp(quaternion_t q1, quaternion_t q2, float amount) { return QuaternionSlerp(q1, q2, amount); }
quaternion_t quaternion_cubic_hermite_spline(quaternion_t q1, quaternion_t outTangent1, quaternion_t q2, quaternion_t inTangent2, float t) { return QuaternionCubicHermiteSpline(q1, outTangent1, q2, inTangent2, t); }
quaternion_t quaternion_from_vector3_to_vector3(vector3_t from, vector3_t to) { return QuaternionFromVector3ToVector3(from, to); }
quaternion_t quaternion_from_matrix(matrix_t mat) { return QuaternionFromMatrix(mat); }
matrix_t quaternion_to_matrix(quaternion_t q) { return QuaternionToMatrix(q); }
quaternion_t quaternion_from_axis_angle(vector3_t axis, float angle) { return QuaternionFromAxisAngle(axis, angle); }
void quaternion_to_axis_angle(quaternion_t q, vector3_t *outAxis, float *outAngle) { QuaternionToAxisAngle(q, outAxis, outAngle); }
quaternion_t quaternion_from_euler(float pitch, float yaw, float roll) { return QuaternionFromEuler(pitch, yaw, roll); }
vector3_t quaternion_to_euler(quaternion_t q) { return QuaternionToEuler(q); }
quaternion_t quaternion_transform(quaternion_t q, matrix_t mat) { return QuaternionTransform(q, mat); }
int quaternion_equals(quaternion_t p, quaternion_t q) { return QuaternionEquals(p, q); }
matrix_t matrix_compose(vector3_t translation, quaternion_t rotation, vector3_t scale) { return MatrixCompose(translation, rotation, scale); }
void matrix_decompose(matrix_t mat, vector3_t *translation, quaternion_t *rotation, vector3_t *scale) { MatrixDecompose(mat, translation, rotation, scale); }
