#pragma once

#include "raylib.h"

typedef Vector2 vector2_t;
typedef Vector3 vector3_t;
typedef Vector4 vector4_t;
typedef Matrix matrix_t;
typedef Color color_t;
typedef Rectangle rectangle_t;

typedef Image image_t;
typedef Texture texture_t;
typedef RenderTexture render_texture_t;
typedef NPatchInfo npatch_info_t;
typedef GlyphInfo glyph_info_t;
typedef Font font_t;

typedef Camera3D camera3d_t;
typedef Camera2D camera2d_t;
typedef Mesh mesh_t;
typedef Shader shader_t;
typedef MaterialMap material_map_t;
typedef Material material_t;
typedef Transform transform_t;
typedef BoneInfo bone_info_t;
typedef ModelSkeleton model_skeleton_t;
typedef Model model_t;
typedef ModelAnimation model_animation_t;
typedef Ray ray_t;
typedef RayCollision ray_collision_t;
typedef BoundingBox bounding_box_t;

typedef Wave wave_t;
typedef AudioStream audio_stream_t;
typedef Sound sound_t;
typedef Music music_t;

typedef AudioCallback audio_callback_t;

typedef VrDeviceInfo vr_device_info_t;
typedef VrStereoConfig vr_stereo_config_t;

typedef FilePathList file_path_list_t;
typedef AutomationEvent automation_event_t;
typedef AutomationEventList automation_event_list_t;

// Window-related functions
void raylib_init_window(int width, int height, const char *title);  // Initialize window and OpenGL context
void raylib_close_window(void);                                     // Close window and unload OpenGL context
bool raylib_window_should_close(void);                               // Check if application should close (KEY_ESCAPE pressed or windows close icon clicked)
bool raylib_is_window_ready(void);                                   // Check if window has been initialized successfully
bool raylib_is_window_fullscreen(void);                              // Check if window is currently fullscreen
bool raylib_is_window_hidden(void);                                  // Check if window is currently hidden
bool raylib_is_window_minimized(void);                               // Check if window is currently minimized
bool raylib_is_window_maximized(void);                               // Check if window is currently maximized
bool raylib_is_window_focused(void);                                 // Check if window is currently focused
bool raylib_is_window_resized(void);                                 // Check if window has been resized last frame
bool raylib_is_window_state(unsigned int flag);                      // Check if one specific window flag is enabled
void raylib_set_window_state(unsigned int flags);                    // Set window configuration state using flags
void raylib_clear_window_state(unsigned int flags);                  // Clear window configuration state flags
void raylib_toggle_fullscreen(void);                                // Toggle window state: fullscreen/windowed, resizes monitor to match window resolution
void raylib_toggle_borderless_windowed(void);                        // Toggle window state: borderless windowed, resizes window to match monitor resolution
void raylib_maximize_window(void);                                  // Set window state: maximized, if resizable
void raylib_minimize_window(void);                                  // Set window state: minimized, if resizable
void raylib_restore_window(void);                                   // Restore window from being minimized/maximized
void raylib_set_window_icon(image_t image);                            // Set icon for window (single image, RGBA 32bit)
void raylib_set_window_icons(image_t *images, int count);              // Set icon for window (multiple images, RGBA 32bit)
void raylib_set_window_title(const char *title);                     // Set title for window
void raylib_set_window_position(int x, int y);                       // Set window position on screen
void raylib_set_window_monitor(int monitor);                         // Set monitor for the current window
void raylib_set_window_min_size(int width, int height);               // Set window minimum dimensions (for FLAG_WINDOW_RESIZABLE)
void raylib_set_window_max_size(int width, int height);               // Set window maximum dimensions (for FLAG_WINDOW_RESIZABLE)
void raylib_set_window_size(int width, int height);                  // Set window dimensions
void raylib_set_window_opacity(float opacity);                       // Set window opacity [0.0f..1.0f]
void raylib_set_window_focused(void);                                // Set window focused
void *raylib_get_window_handle(void);                                // Get native window handle
int raylib_get_screen_width(void);                                   // Get current screen width
int raylib_get_screen_height(void);                                  // Get current screen height
int raylib_get_render_width(void);                                   // Get current render width (it considers HiDPI)
int raylib_get_render_height(void);                                  // Get current render height (it considers HiDPI)
int raylib_get_monitor_count(void);                                  // Get number of connected monitors
int raylib_get_current_monitor(void);                                // Get current monitor where window is placed
vector2_t raylib_get_monitor_position(int monitor);                    // Get specified monitor position
int raylib_get_monitor_width(int monitor);                           // Get specified monitor width (current video mode used by monitor)
int raylib_get_monitor_height(int monitor);                          // Get specified monitor height (current video mode used by monitor)
int raylib_get_monitor_physical_width(int monitor);                   // Get specified monitor physical width in millimetres
int raylib_get_monitor_physical_height(int monitor);                  // Get specified monitor physical height in millimetres
int raylib_get_monitor_refresh_rate(int monitor);                     // Get specified monitor refresh rate
vector2_t raylib_get_window_position(void);                            // Get window position XY on monitor
vector2_t raylib_get_window_scale_dpi(void);                           // Get window scale DPI factor
const char *raylib_get_monitor_name(int monitor);                    // Get the human-readable, UTF-8 encoded name of the specified monitor
void raylib_set_clipboard_text(const char *text);                    // Set clipboard text content
const char *raylib_get_clipboard_text(void);                         // Get clipboard text content
image_t raylib_get_clipboard_image(void);                              // Get clipboard image content
void raylib_enable_event_waiting(void);                              // Enable waiting for events on EndDrawing(), no automatic event polling
void raylib_disable_event_waiting(void);                             // Disable waiting for events on EndDrawing(), automatic events polling

// Cursor-related functions
void raylib_show_cursor(void);                                      // Show cursor
void raylib_hide_cursor(void);                                      // Hide cursor
bool raylib_is_cursor_hidden(void);                                  // Check if cursor is not visible
void raylib_enable_cursor(void);                                    // Enable cursor (unlock cursor)
void raylib_disable_cursor(void);                                   // Disable cursor (lock cursor)
bool raylib_is_cursor_on_screen(void);                                // Check if cursor is on the screen

// Drawing-related functions
void raylib_clear_background(Color color);                          // Clear background (framebuffer) to color
void raylib_begin_drawing(void);                                    // Begin canvas (framebuffer) drawing
void raylib_end_drawing(void);                                      // End canvas (framebuffer) drawing and swap buffers (double buffering)
void raylib_begin_mode_2d(camera2d_t camera);                          // Begin 2D mode with custom camera (2D)
void raylib_end_mode_2d(void);                                       // End 2D mode with custom camera
void raylib_begin_mode_3d(camera3d_t camera);                          // Begin 3D mode with custom camera (3D)
void raylib_end_mode_3d(void);                                       // End 3D mode and returns to default 2D orthographic mode
void raylib_begin_texture_mode(render_texture_t target);              // Begin drawing to render texture
void raylib_end_texture_mode(void);                                  // End drawing to render texture
void raylib_begin_shader_mode(shader_t shader);                        // Begin custom shader drawing
void raylib_end_shader_mode(void);                                   // End custom shader drawing (use default shader)
void raylib_begin_blend_mode(int mode);                              // Begin blending mode (alpha, additive, multiplied, subtract, custom)
void raylib_end_blend_mode(void);                                    // End blending mode (reset to default: alpha blending)
void raylib_begin_scissor_mode(int x, int y, int width, int height); // Begin scissor mode (define screen area for following drawing)
void raylib_end_scissor_mode(void);                                  // End scissor mode
void raylib_begin_vr_stereo_mode(vr_stereo_config_t config);              // Begin stereo rendering (requires VR simulator)
void raylib_end_vr_stereo_mode(void);                                 // End stereo rendering (requires VR simulator)

// VR stereo config functions for VR simulator
vr_stereo_config_t raylib_load_vr_stereo_config(vr_device_info_t device);     // Load VR stereo config for VR simulator device parameters
void raylib_unload_vr_stereo_config(vr_stereo_config_t config);           // Unload VR stereo config

// Shader management functions
// NOTE: Shader functionality is not available on OpenGL 1.1
shader_t raylib_load_shader(const char *vsFileName, const char *fsFileName);   // Load shader from files and bind default locations
shader_t raylib_load_shader_from_memory(const char *vsCode, const char *fsCode); // Load shader from code strings and bind default locations
bool raylib_is_shader_valid(shader_t shader);                                   // Check if shader is valid (loaded on GPU)
int raylib_get_shader_location(shader_t shader, const char *uniformName);       // Get shader uniform location
int raylib_get_shader_location_attrib(shader_t shader, const char *attribName);  // Get shader attribute location
void raylib_set_shader_value(shader_t shader, int locIndex, const void *value, int uniformType); // Set shader uniform value
void raylib_set_shader_value_v(shader_t shader, int locIndex, const void *value, int uniformType, int count); // Set shader uniform value vector
void raylib_set_shader_value_matrix(shader_t shader, int locIndex, matrix_t mat);  // Set shader uniform value (matrix 4x4)
void raylib_set_shader_value_texture(shader_t shader, int locIndex, texture_t texture); // Set shader uniform value and bind the texture (sampler2d)
void raylib_unload_shader(shader_t shader);                                    // Unload shader from GPU memory (VRAM)

// Screen-space-related functions
ray_t raylib_get_screen_to_world_ray(vector2_t position, camera3d_t camera);         // Get a ray trace from screen position (i.e mouse)
ray_t raylib_get_screen_to_world_ray_ex(vector2_t position, camera3d_t camera, int width, int height); // Get a ray trace from screen position (i.e mouse) in a viewport
vector2_t raylib_get_world_to_screen(vector3_t position, camera3d_t camera);        // Get screen space position for a 3d world space position
vector2_t raylib_get_world_to_screen_ex(vector3_t position, camera3d_t camera, int width, int height); // Get sized screen space position for a 3d world space position
vector2_t raylib_get_world_to_screen_2d(vector2_t position, camera2d_t camera);    // Get screen space position for a 2d camera world space position
vector2_t raylib_get_screen_to_world_2d(vector2_t position, camera2d_t camera);    // Get world space position for a 2d camera screen space position
matrix_t raylib_get_camera_matrix(camera3d_t camera);                            // Get camera transform matrix (view matrix)
matrix_t raylib_get_camera_matrix_2d(camera2d_t camera);                        // Get camera 2d transform matrix

// Timing-related functions
void raylib_set_target_fps(int fps);                       // Set target FPS (maximum)
float raylib_get_frame_time(void);                         // Get time in seconds for last frame drawn (delta time)
double raylib_get_time(void);                             // Get elapsed time in seconds since InitWindow()
int raylib_get_fps(void);                                 // Get current FPS

// Custom frame control functions
// NOTE: Those functions are intended for advanced users that want full control over the frame processing
// By default EndDrawing() does this job: draws everything + SwapScreenBuffer() + manage frame timing + PollInputEvents()
// To avoid that behaviour and control frame processes manually, enable in config.h: SUPPORT_CUSTOM_FRAME_CONTROL
void raylib_swap_screen_buffer(void);                      // Swap back buffer with front buffer (screen drawing)
void raylib_poll_input_events(void);                       // Register all input events
void raylib_wait_time(double seconds);                    // Wait for some time (halt program execution)

// Random values generation functions
void raylib_set_random_seed(unsigned int seed);            // Set the seed for the random number generator
int raylib_get_random_value(int min, int max);             // Get a random value between min and max (both included)
int *raylib_load_random_sequence(unsigned int count, int min, int max); // Load random values sequence, no values repeated
void raylib_unload_random_sequence(int *sequence);         // Unload random values sequence

// Misc. functions
void raylib_take_screenshot(const char *fileName);                // Takes a screenshot of current screen (filename extension defines format)
void raylib_set_config_flags(unsigned int flags);                  // Set init configuration flags (view FLAGS)
void raylib_open_url(const char *url);                            // Open URL with default system browser (if available)

// Logging system
void raylib_set_trace_log_level(int logLevel);                      // Set the current threshold (minimum) log level
void raylib_trace_log(int logLevel, const char *text, ...);       // Show trace log messages (LOG_DEBUG, LOG_INFO, LOG_WARNING, LOG_ERROR...)
void raylib_set_trace_log_callback(TraceLogCallback callback);      // Set custom trace log

// Memory management, using internal allocators
void *raylib_mem_alloc(unsigned int size);                        // Internal memory allocator
void *raylib_mem_realloc(void *ptr, unsigned int size);           // Internal memory reallocator
void raylib_mem_free(void *ptr);                                  // Internal memory free

// File system management functions
unsigned char *raylib_load_file_data(const char *fileName, int *dataSize); // Load file data as byte array (read)
void raylib_unload_file_data(unsigned char *data);                     // Unload file data allocated by LoadFileData()
bool raylib_save_file_data(const char *fileName, const void *data, int dataSize); // Save data to file from byte array (write), returns true on success
bool raylib_export_data_as_code(const unsigned char *data, int dataSize, const char *fileName); // Export data to code (.h), returns true on success
char *raylib_load_file_text(const char *fileName);                     // Load text data from file (read), returns a '\0' terminated string
void raylib_unload_file_text(char *text);                              // Unload file text data allocated by LoadFileText()
bool raylib_save_file_text(const char *fileName, const char *text);    // Save text data to file (write), string must be '\0' terminated, returns true on success

// File access custom callbacks
// WARNING: Callbacks setup is intended for advanced users
void raylib_set_load_file_data_callback(LoadFileDataCallback callback);  // Set custom file binary data loader
void raylib_set_save_file_data_callback(SaveFileDataCallback callback);  // Set custom file binary data saver
void raylib_set_load_file_text_callback(LoadFileTextCallback callback);  // Set custom file text data loader
void raylib_set_save_file_text_callback(SaveFileTextCallback callback);  // Set custom file text data saver

int raylib_file_rename(const char *fileName, const char *fileRename); // Rename file (if exists), returns 0 on success
int raylib_file_remove(const char *fileName);                         // Remove file (if exists), returns 0 on success
int raylib_file_copy(const char *srcPath, const char *dstPath);       // Copy file from one path to another, dstPath created if it doesn't exist, returns 0 on success
int raylib_file_move(const char *srcPath, const char *dstPath);       // Move file from one directory to another, dstPath created if it doesn't exist, returns 0 on success
int raylib_file_text_replace(const char *fileName, const char *search, const char *replacement); // Replace text in an existing file, returns 0 on success
int raylib_file_text_find_index(const char *fileName, const char *search); // Find text in existing file, returns -1 if index not found or index otherwise
bool raylib_file_exists(const char *fileName);                        // Check if file exists
bool raylib_directory_exists(const char *dirPath);                    // Check if directory path exists
bool raylib_is_file_extension(const char *fileName, const char *ext);  // Check file extension (recommended include point: .png, .wav)
bool raylib_is_file_hidden(const char *filePath);                      // Check if file path (file or directory) is hidden by OS
int raylib_get_file_length(const char *fileName);                      // Get file length in bytes (NOTE: GetFileSize() conflicts with windows.h)
long raylib_get_file_mod_time(const char *fileName);                    // Get file modification time (last write time)
const char *raylib_get_file_extension(const char *fileName);           // Get pointer to extension for a filename string (includes dot: '.png')
const char *raylib_get_file_name(const char *filePath);                // Get pointer to filename for a path string
const char *raylib_get_file_name_without_ext(const char *filePath);      // Get filename string without extension (uses static string)
const char *raylib_get_directory_path(const char *filePath);           // Get full path for a provided fileName with path (uses static string)
const char *raylib_get_prev_directory_path(const char *dirPath);        // Get previous directory path for a provided path (uses static string)
const char *raylib_get_working_directory(void);                        // Get current working directory (uses static string)
const char *raylib_get_application_directory(void);                    // Get the directory of the running application (uses static string)
int raylib_make_directory(const char *dirPath);                       // Create directories (including full path requested), returns 0 on success
int raylib_change_directory(const char *dirPath);                     // Change working directory, returns 0 on success
bool raylib_is_path_file(const char *path);                            // Check if provided path points to a file
bool raylib_is_path_directory(const char *path);                       // Check if provided path points to a directory
bool raylib_is_path_absolute(const char *path);                        // Check if provided path is an absolute path
bool raylib_is_file_name_valid(const char *fileName);                   // Check if fileName is valid for the platform/OS
file_path_list_t raylib_load_directory_files(const char *dirPath);         // Load directory filepaths, files and directories, no subdirs scan
file_path_list_t raylib_load_directory_files_ex(const char *basePath, const char *filter, bool scanSubdirs); // Load directory filepaths with extension filtering and subdir scan; some filters available: '*.*','FILES*','DIRS*'
void raylib_unload_directory_files(file_path_list_t files);                // Unload filepaths
bool raylib_is_file_dropped(void);                                     // Check if file has been dropped into window
file_path_list_t raylib_load_dropped_files(void);                          // Load dropped filepaths
void raylib_unload_dropped_files(file_path_list_t files);                  // Unload dropped filepaths
unsigned int raylib_get_directory_file_count(const char *dirPath);      // Get the file count in a directory
unsigned int raylib_get_directory_file_count_ex(const char *basePath, const char *filter, bool scanSubdirs); // Get the file count in a directory with extension filtering and recursive directory scan. Use 'DIR' in the filter string to include directories in the result

// Compression/Encoding functionality
unsigned char *raylib_compress_data(const unsigned char *data, int dataSize, int *compDataSize);        // Compress data (DEFLATE algorithm), memory must be MemFree()
unsigned char *raylib_decompress_data(const unsigned char *compData, int compDataSize, int *dataSize);  // Decompress data (DEFLATE algorithm), memory must be MemFree()
char *raylib_encode_data_base64(const unsigned char *data, int dataSize, int *outputSize);               // Encode data to Base64 string (includes NULL terminator), memory must be MemFree()
unsigned char *raylib_decode_data_base64(const char *text, int *outputSize);                             // Decode Base64 string (expected NULL terminated), memory must be MemFree()
unsigned int raylib_compute_crc32(const unsigned char *data, int dataSize); // Compute CRC32 hash code
unsigned int *raylib_compute_md5(const unsigned char *data, int dataSize);  // Compute MD5 hash code, returns static int[4] (16 bytes)
unsigned int *raylib_compute_sha1(const unsigned char *data, int dataSize); // Compute SHA1 hash code, returns static int[5] (20 bytes)
unsigned int *raylib_compute_sha256(const unsigned char *data, int dataSize); // Compute SHA256 hash code, returns static int[8] (32 bytes)

// Automation events functionality
automation_event_list_t raylib_load_automation_event_list(const char *fileName); // Load automation events list from file, NULL for empty list, capacity = MAX_AUTOMATION_EVENTS
void raylib_unload_automation_event_list(automation_event_list_t list);   // Unload automation events list from file
bool raylib_export_automation_event_list(automation_event_list_t list, const char *fileName); // Export automation events list as text file
void raylib_set_automation_event_list(automation_event_list_t *list);     // Set automation event list to record to
void raylib_set_automation_event_base_frame(int frame);                // Set automation event internal base frame to start recording
void raylib_start_automation_event_recording(void);                   // Start recording automation events (AutomationEventList must be set)
void raylib_stop_automation_event_recording(void);                    // Stop recording automation events
void raylib_play_automation_event(automation_event_t event);            // Play a recorded automation event

//------------------------------------------------------------------------------------
// Input Handling Functions (Module: core)
//------------------------------------------------------------------------------------

// Input-related functions: keyboard
bool raylib_is_key_pressed(int key);                             // Check if key has been pressed once
bool raylib_is_key_pressed_repeat(int key);                       // Check if key has been pressed again
bool raylib_is_key_down(int key);                                // Check if key is being pressed
bool raylib_is_key_released(int key);                            // Check if key has been released once
bool raylib_is_key_up(int key);                                  // Check if key is NOT being pressed
int raylib_get_key_pressed(void);                                // Get key pressed (keycode), call it multiple times for keys queued, returns 0 when the queue is empty
int raylib_get_char_pressed(void);                               // Get char pressed (unicode), call it multiple times for chars queued, returns 0 when the queue is empty
const char *raylib_get_key_name(int key);                        // Get name of a QWERTY key on the current keyboard layout (eg returns string 'q' for KEY_A on an AZERTY keyboard)
void raylib_set_exit_key(int key);                               // Set a custom key to exit program (default is ESC)

// Input-related functions: gamepads
bool raylib_is_gamepad_available(int gamepad);                   // Check if gamepad is available
const char *raylib_get_gamepad_name(int gamepad);                // Get gamepad internal name id
bool raylib_is_gamepad_button_pressed(int gamepad, int button);   // Check if gamepad button has been pressed once
bool raylib_is_gamepad_button_down(int gamepad, int button);      // Check if gamepad button is being pressed
bool raylib_is_gamepad_button_released(int gamepad, int button);  // Check if gamepad button has been released once
bool raylib_is_gamepad_button_up(int gamepad, int button);        // Check if gamepad button is NOT being pressed
int raylib_get_gamepad_button_pressed(void);                      // Get the last gamepad button pressed
int raylib_get_gamepad_axis_count(int gamepad);                   // Get axis count for a gamepad
float raylib_get_gamepad_axis_movement(int gamepad, int axis);    // Get movement value for a gamepad axis
int raylib_set_gamepad_mappings(const char *mappings);           // Set internal gamepad mappings (SDL_GameControllerDB)
void raylib_set_gamepad_vibration(int gamepad, float leftMotor, float rightMotor, float duration); // Set gamepad vibration for both motors (duration in seconds)

// Input-related functions: mouse
bool raylib_is_mouse_button_pressed(int button);                  // Check if mouse button has been pressed once
bool raylib_is_mouse_button_down(int button);                     // Check if mouse button is being pressed
bool raylib_is_mouse_button_released(int button);                 // Check if mouse button has been released once
bool raylib_is_mouse_button_up(int button);                       // Check if mouse button is NOT being pressed
int raylib_get_mouse_x(void);                                    // Get mouse position X
int raylib_get_mouse_y(void);                                    // Get mouse position Y
Vector2 raylib_get_mouse_position(void);                         // Get mouse position XY
Vector2 raylib_get_mouse_delta(void);                            // Get mouse delta between frames
void raylib_set_mouse_position(int x, int y);                    // Set mouse position XY
void raylib_set_mouse_offset(int offsetX, int offsetY);          // Set mouse offset
void raylib_set_mouse_scale(float scaleX, float scaleY);         // Set mouse scaling
float raylib_get_mouse_wheel_move(void);                          // Get mouse wheel movement for X or Y, whichever is larger
Vector2 raylib_get_mouse_wheel_move_v(void);                       // Get mouse wheel movement for both X and Y
void raylib_set_mouse_cursor(int cursor);                        // Set mouse cursor

// Input-related functions: touch
int raylib_get_touch_x(void);                                    // Get touch position X for touch point 0 (relative to screen size)
int raylib_get_touch_y(void);                                    // Get touch position Y for touch point 0 (relative to screen size)
Vector2 raylib_get_touch_position(int index);                    // Get touch position XY for a touch point index (relative to screen size)
int raylib_get_touch_point_id(int index);                         // Get touch point identifier for provided index
int raylib_get_touch_point_count(void);                           // Get number of touch points

//------------------------------------------------------------------------------------
// Gestures and Touch Handling Functions (Module: rgestures)
//------------------------------------------------------------------------------------
void raylib_set_gestures_enabled(unsigned int flags);            // Enable a set of gestures using flags
bool raylib_is_gesture_detected(unsigned int gesture);           // Check if gesture has been detected
int raylib_get_gesture_detected(void);                           // Get latest detected gesture
float raylib_get_gesture_hold_duration(void);                     // Get gesture hold time in seconds
vector2_t raylib_get_gesture_drag_vector(void);                     // Get gesture drag vector
float raylib_get_gesture_drag_angle(void);                        // Get gesture drag angle
vector2_t raylib_get_gesture_pinch_vector(void);                    // Get gesture pinch delta
float raylib_get_gesture_pinch_angle(void);                       // Get gesture pinch angle

//------------------------------------------------------------------------------------
// Camera System Functions (Module: rcamera)
//------------------------------------------------------------------------------------
void raylib_update_camera(camera3d_t *camera, int mode);            // Update camera position for selected mode
void raylib_update_camera_pro(camera3d_t *camera, vector3_t movement, vector3_t rotation, float zoom); // Update camera movement/rotation
                                                                                                       //
// NOTE: It can be useful when using basic shapes and one single font,
// defining a font char white rectangle would allow drawing everything in a single draw call
void raylib_set_shapes_texture(texture_t texture, rectangle_t rec); // Set texture and rectangle to be used on shapes drawing
texture_t raylib_get_shapes_texture(void);                          // Get texture that is used for shapes drawing
rectangle_t raylib_get_shapes_texture_rectangle(void);              // Get texture source rectangle that is used for shapes drawing

// Basic shapes drawing functions
void raylib_draw_pixel(int posX, int posY, color_t color);                                                       // Draw a pixel using geometry [Can be slow, use with care]
void raylib_draw_pixel_v(vector2_t position, color_t color);                                                     // Draw a pixel using geometry (Vector version) [Can be slow, use with care]
void raylib_draw_line(int startPosX, int startPosY, int endPosX, int endPosY, color_t color);                    // Draw a line
void raylib_draw_line_v(vector2_t startPos, vector2_t endPos, color_t color);                                    // Draw a line (using gl lines)
void raylib_draw_line_ex(vector2_t startPos, vector2_t endPos, float thick, color_t color);                      // Draw a line (using triangles/quads)
void raylib_draw_line_strip(const vector2_t *points, int pointCount, color_t color);                             // Draw lines sequence (using gl lines)
void raylib_draw_line_bezier(vector2_t startPos, vector2_t endPos, float thick, color_t color);                  // Draw line segment cubic-bezier in-out interpolation
void raylib_draw_line_dashed(vector2_t startPos, vector2_t endPos, int dashSize, int spaceSize, color_t color);  // Draw a dashed line
void raylib_draw_triangle(vector2_t v1, vector2_t v2, vector2_t v3, color_t color);                              // Draw a color-filled triangle, counter-clockwise vertex order
void raylib_draw_triangle_gradient(vector2_t v1, vector2_t v2, vector2_t v3, color_t c1, color_t c2, color_t c3);// Draw triangle with interpolated colors, counter-clockwise vertex/color order
void raylib_draw_triangle_lines(vector2_t v1, vector2_t v2, vector2_t v3, color_t color);                        // Draw triangle outline, counter-clockwise vertex order
void raylib_draw_triangle_lines_ex(vector2_t v1, vector2_t v2, vector2_t v3, float thick, color_t color);        // Draw triangle outline with line thickness, counter-clockwise vertex order
void raylib_draw_triangle_fan(const vector2_t *points, int pointCount, color_t color);                           // Draw a triangle fan defined by points (first vertex is the center)
void raylib_draw_triangle_strip(const vector2_t *points, int pointCount, color_t color);                         // Draw a triangle strip defined by points
void raylib_draw_rectangle(int posX, int posY, int width, int height, color_t color);                            // Draw a color-filled rectangle
void raylib_draw_rectangle_v(vector2_t position, vector2_t size, color_t color);                                 // Draw a color-filled rectangle (Vector version)
void raylib_draw_rectangle_rec(rectangle_t rec, color_t color);                                                  // Draw a color-filled rectangle
void raylib_draw_rectangle_pro(rectangle_t rec, vector2_t origin, float rotation, color_t color);                // Draw a color-filled rectangle with pro parameters
void raylib_draw_rectangle_gradient_v(int posX, int posY, int width, int height, color_t top, color_t bottom);   // Draw a vertical-gradient-filled rectangle
void raylib_draw_rectangle_gradient_h(int posX, int posY, int width, int height, color_t left, color_t right);   // Draw a horizontal-gradient-filled rectangle
void raylib_draw_rectangle_gradient_ex(rectangle_t rec, color_t col1, color_t col2, color_t col3, color_t col4); // Draw a gradient-filled rectangle with custom vertex colors, counter-clockwise color order
void raylib_draw_rectangle_lines(int posX, int posY, int width, int height, color_t color);                      // Draw rectangle outline
void raylib_draw_rectangle_lines_ex(rectangle_t rec, float thick, color_t color);                                // Draw rectangle outline with line thickness
void raylib_draw_rectangle_rounded(rectangle_t rec, float roundness, int segments, color_t color);               // Draw rectangle with rounded edges
void raylib_draw_rectangle_rounded_lines(rectangle_t rec, float roundness, int segments, color_t color);         // Draw rectangle lines with rounded edges
void raylib_draw_rectangle_rounded_lines_ex(rectangle_t rec, float roundness, int segments, float thick, color_t color); // Draw rectangle lines with rounded edges outline and line thickness
void raylib_draw_poly(vector2_t center, int sides, float radius, float rotation, color_t color);                 // Draw a polygon of n sides
void raylib_draw_poly_lines(vector2_t center, int sides, float radius, float rotation, color_t color);           // Draw a polygon outline of n sides
void raylib_draw_poly_lines_ex(vector2_t center, int sides, float radius, float rotation, float thick, color_t color); // Draw a polygon outline of n sides with line thickness
void raylib_draw_circle(int centerX, int centerY, float radius, color_t color);                                  // Draw a color-filled circle
void raylib_draw_circle_v(vector2_t center, float radius, color_t color);                                        // Draw a color-filled circle (Vector version)
void raylib_draw_circle_gradient(vector2_t center, float radius, color_t inner, color_t outer);                  // Draw a gradient-filled circle
void raylib_draw_circle_sector(vector2_t center, float radius, float startAngle, float endAngle, int segments, color_t color); // Draw a piece of a circle
void raylib_draw_circle_sector_lines(vector2_t center, float radius, float startAngle, float endAngle, int segments, color_t color); // Draw circle sector outline
void raylib_draw_circle_sector_lines_ex(vector2_t center, float radius, float startAngle, float endAngle, int segments, float thick, color_t color); // Draw circle sector outline with thickness
void raylib_draw_circle_lines(int centerX, int centerY, float radius, color_t color);                            // Draw circle outline
void raylib_draw_circle_lines_v(vector2_t center, float radius, color_t color);                                  // Draw circle outline (Vector version)
void raylib_draw_circle_lines_ex(vector2_t center, float radius, float thick, color_t color);                    // Draw circle outline with line thickness
void raylib_draw_ellipse(int centerX, int centerY, float radiusH, float radiusV, color_t color);                 // Draw ellipse
void raylib_draw_ellipse_v(vector2_t center, float radiusH, float radiusV, color_t color);                       // Draw ellipse (Vector version)
void raylib_draw_ellipse_lines(int centerX, int centerY, float radiusH, float radiusV, color_t color);           // Draw ellipse outline
void raylib_draw_ellipse_lines_v(vector2_t center, float radiusH, float radiusV, color_t color);                 // Draw ellipse outline (Vector version)
void raylib_draw_ellipse_lines_ex(vector2_t center, float radiusH, float radiusV, float thick, color_t color);   // Draw ellipse outline with line thickness
void raylib_draw_ring(vector2_t center, float innerRadius, float outerRadius, float startAngle, float endAngle, int segments, color_t color); // Draw ring
void raylib_draw_ring_lines(vector2_t center, float innerRadius, float outerRadius, float startAngle, float endAngle, int segments, color_t color); // Draw ring outline
void raylib_draw_ring_lines_ex(vector2_t center, float innerRadius, float outerRadius, float startAngle, float endAngle, int segments, float thick, color_t color); // Draw ring outline with line thickness

// Splines drawing functions
void raylib_draw_spline_linear(const vector2_t *points, int pointCount, float thick, color_t color);             // Draw spline: Linear, minimum 2 points
void raylib_draw_spline_basis(const vector2_t *points, int pointCount, float thick, color_t color);              // Draw spline: B-Spline, minimum 4 points
void raylib_draw_spline_catmull_rom(const vector2_t *points, int pointCount, float thick, color_t color);        // Draw spline: Catmull-Rom, minimum 4 points
void raylib_draw_spline_bezier_quadratic(const vector2_t *points, int pointCount, float thick, color_t color);   // Draw spline: Quadratic Bezier, minimum 3 points (1 control point): [p1, c2, p3, c4...]
void raylib_draw_spline_bezier_cubic(const vector2_t *points, int pointCount, float thick, color_t color);       // Draw spline: Cubic Bezier, minimum 4 points (2 control points): [p1, c2, c3, p4, c5, c6...]
void raylib_draw_spline_segment_linear(vector2_t p1, vector2_t p2, float thick, color_t color);                  // Draw spline segment: Linear, 2 points
void raylib_draw_spline_segment_basis(vector2_t p1, vector2_t p2, vector2_t p3, vector2_t p4, float thick, color_t color); // Draw spline segment: B-Spline, 4 points
void raylib_draw_spline_segment_catmull_rom(vector2_t p1, vector2_t p2, vector2_t p3, vector2_t p4, float thick, color_t color); // Draw spline segment: Catmull-Rom, 4 points
void raylib_draw_spline_segment_bezier_quadratic(vector2_t p1, vector2_t c2, vector2_t p3, float thick, color_t color); // Draw spline segment: Quadratic Bezier, 2 points, 1 control point
void raylib_draw_spline_segment_bezier_cubic(vector2_t p1, vector2_t c2, vector2_t c3, vector2_t p4, float thick, color_t color); // Draw spline segment: Cubic Bezier, 2 points, 2 control points

// Spline segment point evaluation functions, for a provided t [0.0f .. 1.0f]
vector2_t raylib_get_spline_point_linear(vector2_t startPos, vector2_t endPos, float t);                         // Get (evaluate) spline point: Linear
vector2_t raylib_get_spline_point_basis(vector2_t p1, vector2_t p2, vector2_t p3, vector2_t p4, float t);        // Get (evaluate) spline point: B-Spline
vector2_t raylib_get_spline_point_catmull_rom(vector2_t p1, vector2_t p2, vector2_t p3, vector2_t p4, float t);  // Get (evaluate) spline point: Catmull-Rom
vector2_t raylib_get_spline_point_bezier_quadratic(vector2_t p1, vector2_t c2, vector2_t p3, float t);           // Get (evaluate) spline point: Quadratic Bezier
vector2_t raylib_get_spline_point_bezier_cubic(vector2_t p1, vector2_t c2, vector2_t c3, vector2_t p4, float t); // Get (evaluate) spline point: Cubic Bezier

// Basic shapes collision detection functions
bool raylib_check_collision_recs(rectangle_t rec1, rectangle_t rec2);                                            // Check collision between two rectangles
bool raylib_check_collision_circles(vector2_t center1, float radius1, vector2_t center2, float radius2);         // Check collision between two circles
bool raylib_check_collision_circle_rec(vector2_t center, float radius, rectangle_t rec);                         // Check collision between circle and rectangle
bool raylib_check_collision_circle_line(vector2_t center, float radius, vector2_t p1, vector2_t p2);             // Check if circle collides with a line created between two points [p1] and [p2]
bool raylib_check_collision_point_rec(vector2_t point, rectangle_t rec);                                         // Check if point is inside rectangle
bool raylib_check_collision_point_circle(vector2_t point, vector2_t center, float radius);                       // Check if point is inside circle
bool raylib_check_collision_point_triangle(vector2_t point, vector2_t p1, vector2_t p2, vector2_t p3);           // Check if point is inside a triangle
bool raylib_check_collision_point_line(vector2_t point, vector2_t p1, vector2_t p2, int threshold);              // Check if point belongs to line created between two points [p1] and [p2] with defined margin in pixels [threshold]
bool raylib_check_collision_point_poly(vector2_t point, const vector2_t *points, int pointCount);                // Check if point is within a polygon described by array of vertices
bool raylib_check_collision_lines(vector2_t startPos1, vector2_t endPos1, vector2_t startPos2, vector2_t endPos2, vector2_t *collisionPoint); // Check the collision between two lines defined by two points each, returns collision point by reference
rectangle_t raylib_get_collision_rec(rectangle_t rec1, rectangle_t rec2);

// Image loading functions
// NOTE: These functions do not require GPU access
image_t raylib_load_image(const char *fileName);                                                                 // Load image from file into CPU memory (RAM)
image_t raylib_load_image_raw(const char *fileName, int width, int height, int format, int headerSize);          // Load image from RAW file data
image_t raylib_load_image_anim(const char *fileName, int *frames);                                               // Load image sequence from file (frames appended to image.data)
image_t raylib_load_image_anim_from_memory(const char *fileType, const unsigned char *fileData, int dataSize, int *frames); // Load image sequence from memory buffer
image_t raylib_load_image_from_memory(const char *fileType, const unsigned char *fileData, int dataSize);        // Load image from memory buffer, fileType refers to extension: i.e. '.png'
image_t raylib_load_image_from_texture(texture_t texture);                                                       // Load image from GPU texture data
image_t raylib_load_image_from_screen(void);                                                                     // Load image from screen buffer (screenshot)
bool raylib_is_image_valid(image_t image);                                                                       // Check if an image is valid (data and parameters)
void raylib_unload_image(image_t image);                                                                         // Unload image from CPU memory (RAM)
bool raylib_export_image(image_t image, const char *fileName);                                                   // Export image data to file, returns true on success
unsigned char *raylib_export_image_to_memory(image_t image, const char *fileType, int *fileSize);                // Export image to memory buffer, memory must be MemFree()
bool raylib_export_image_as_code(image_t image, const char *fileName);                                           // Export image as code file defining an array of bytes, returns true on success

// Image generation functions
image_t raylib_gen_image_color(int width, int height, color_t color);                                            // Generate image: plain color
image_t raylib_gen_image_gradient_linear(int width, int height, int direction, color_t start, color_t end);      // Generate image: linear gradient, direction in degrees [0..360], 0=Vertical gradient
image_t raylib_gen_image_gradient_radial(int width, int height, float density, color_t inner, color_t outer);    // Generate image: radial gradient
image_t raylib_gen_image_gradient_square(int width, int height, float density, color_t inner, color_t outer);    // Generate image: square gradient
image_t raylib_gen_image_checked(int width, int height, int checksX, int checksY, color_t col1, color_t col2);   // Generate image: checked
image_t raylib_gen_image_white_noise(int width, int height, float factor);                                       // Generate image: white noise
image_t raylib_gen_image_perlin_noise(int width, int height, int offsetX, int offsetY, float scale);             // Generate image: perlin noise
image_t raylib_gen_image_cellular(int width, int height, int tileSize);                                          // Generate image: cellular algorithm, bigger tileSize means bigger cells
image_t raylib_gen_image_text(int width, int height, const char *text);                                          // Generate image: grayscale image from text data

// Image manipulation functions
image_t raylib_image_copy(image_t image);                                                                        // Create an image duplicate (useful for transformations)
image_t raylib_image_from_image(image_t image, rectangle_t rec);                                                 // Create an image from another image piece
image_t raylib_image_from_channel(image_t image, int selectedChannel);                                           // Create an image from a selected channel of another image (GRAYSCALE)
image_t raylib_image_text(const char *text, int fontSize, color_t color);                                        // Create an image from text (default font)
image_t raylib_image_text_ex(font_t font, const char *text, float fontSize, float spacing, color_t tint);        // Create an image from text (custom sprite font)
void raylib_image_format(image_t *image, int newFormat);                                                         // Convert image data to desired format
void raylib_image_to_pot(image_t *image, color_t fill);                                                          // Convert image to POT (power-of-two)
void raylib_image_crop(image_t *image, rectangle_t crop);                                                        // Crop an image to a defined rectangle
void raylib_image_alpha_crop(image_t *image, float threshold);                                                   // Crop image depending on alpha value
void raylib_image_alpha_clear(image_t *image, color_t color, float threshold);                                   // Clear alpha channel to desired color
void raylib_image_alpha_mask(image_t *image, image_t alphaMask);                                                 // Apply alpha mask to image
void raylib_image_alpha_premultiply(image_t *image);                                                             // Premultiply alpha channel
void raylib_image_blur_gaussian(image_t *image, int blurSize);                                                   // Apply Gaussian blur using a box blur approximation
void raylib_image_kernel_convolution(image_t *image, const float *kernel, int kernelSize);                       // Apply custom square convolution kernel to image
void raylib_image_resize(image_t *image, int newWidth, int newHeight);                                           // Resize image (Bicubic scaling algorithm)
void raylib_image_resize_nn(image_t *image, int newWidth, int newHeight);                                        // Resize image (Nearest-Neighbor scaling algorithm)
void raylib_image_resize_canvas(image_t *image, int newWidth, int newHeight, int offsetX, int offsetY, color_t fill); // Resize canvas and fill with color
void raylib_image_mipmaps(image_t *image);                                                                       // Compute all mipmap levels for a provided image
void raylib_image_dither(image_t *image, int rBpp, int gBpp, int bBpp, int aBpp);                                // Dither image data to 16bpp or lower (Floyd-Steinberg dithering)
void raylib_image_flip_vertical(image_t *image);                                                                 // Flip image vertically
void raylib_image_flip_horizontal(image_t *image);                                                               // Flip image horizontally
void raylib_image_rotate(image_t *image, int degrees);                                                           // Rotate image by input angle in degrees (-359 to 359)
void raylib_image_rotate_cw(image_t *image);                                                                     // Rotate image clockwise 90deg
void raylib_image_rotate_ccw(image_t *image);                                                                    // Rotate image counter-clockwise 90deg
void raylib_image_color_tint(image_t *image, color_t color);                                                     // Modify image color: tint
void raylib_image_color_invert(image_t *image);                                                                  // Modify image color: invert
void raylib_image_color_grayscale(image_t *image);                                                               // Modify image color: grayscale
void raylib_image_color_contrast(image_t *image, int contrast);                                                  // Modify image color: contrast (-100 to 100)
void raylib_image_color_brightness(image_t *image, int brightness);                                              // Modify image color: brightness (-255 to 255)
void raylib_image_color_replace(image_t *image, color_t color, color_t replace);                                 // Modify image color: replace color
color_t *raylib_load_image_colors(image_t image);                                                                // Load color data from image as a Color array (RGBA - 32bit)
color_t *raylib_load_image_palette(image_t image, int maxPaletteSize, int *colorCount);                          // Load colors palette from image as a Color array (RGBA - 32bit)
void raylib_unload_image_colors(color_t *colors);                                                                // Unload color data loaded with LoadImageColors()
void raylib_unload_image_palette(color_t *colors);                                                               // Unload colors palette loaded with LoadImagePalette()
rectangle_t raylib_get_image_alpha_border(image_t image, float threshold);                                       // Get image alpha border rectangle
color_t raylib_get_image_color(image_t image, int x, int y);                                                     // Get image pixel color at (x, y) position

// Image drawing functions
// NOTE: Image software-rendering functions (CPU)
void raylib_image_clear_background(image_t *dst, color_t color);                                                 // Clear image background with provided color
void raylib_image_draw_pixel(image_t *dst, int posX, int posY, color_t color);                                   // Draw pixel within an image
void raylib_image_draw_pixel_v(image_t *dst, vector2_t position, color_t color);                                 // Draw pixel within an image (Vector version)
void raylib_image_draw_line(image_t *dst, int startPosX, int startPosY, int endPosX, int endPosY, color_t color);// Draw line within an image
void raylib_image_draw_line_v(image_t *dst, vector2_t start, vector2_t end, color_t color);                      // Draw line within an image (Vector version)
void raylib_image_draw_line_ex(image_t *dst, vector2_t start, vector2_t end, int thick, color_t color);          // Draw a line defining thickness within an image
void raylib_image_draw_line_strip(image_t *dst, const vector2_t *points, int pointCount, color_t color);         // Draw a lines sequence within an image
void raylib_image_draw_triangle(image_t *dst, vector2_t v1, vector2_t v2, vector2_t v3, color_t color);          // Draw triangle within an image
void raylib_image_draw_triangle_gradient(image_t *dst, vector2_t v1, vector2_t v2, vector2_t v3, color_t c1, color_t c2, color_t c3); // Draw triangle with interpolated colors within an image
void raylib_image_draw_triangle_lines(image_t *dst, vector2_t v1, vector2_t v2, vector2_t v3, color_t color);    // Draw triangle outline within an image
void raylib_image_draw_triangle_fan(image_t *dst, const vector2_t *points, int pointCount, color_t color);       // Draw a triangle fan defined by points within an image (first vertex is the center)
void raylib_image_draw_triangle_strip(image_t *dst, const vector2_t *points, int pointCount, color_t color);     // Draw a triangle strip defined by points within an image
void raylib_image_draw_rectangle(image_t *dst, int posX, int posY, int width, int height, color_t color);        // Draw rectangle within an image
void raylib_image_draw_rectangle_v(image_t *dst, vector2_t position, vector2_t size, color_t color);             // Draw rectangle within an image (Vector version)
void raylib_image_draw_rectangle_rec(image_t *dst, rectangle_t rec, color_t color);                              // Draw rectangle within an image
void raylib_image_draw_rectangle_pro(image_t *dst, rectangle_t rec, vector2_t origin, float rotation, color_t color); // Draw a color-filled rectangle with pro parameters within and image
void raylib_image_draw_rectangle_lines(image_t *dst, int posX, int posY, int width, int height, color_t color);  // Draw rectangle lines within an image
void raylib_image_draw_rectangle_lines_ex(image_t *dst, rectangle_t rec, int thick, color_t color);              // Draw rectangle lines within an image with line thickness
void raylib_image_draw_rectangle_gradient_ex(image_t *dst, rectangle_t rec, color_t col1, color_t col2, color_t col3, color_t col4); // Draw rectangle with gradient colors within an image, counter-clockwise color order
void raylib_image_draw_circle(image_t *dst, int centerX, int centerY, int radius, color_t color);                // Draw a filled circle within an image
void raylib_image_draw_circle_v(image_t *dst, vector2_t center, int radius, color_t color);                      // Draw a filled circle within an image (Vector version)
void raylib_image_draw_circle_lines(image_t *dst, int centerX, int centerY, int radius, color_t color);          // Draw circle outline within an image
void raylib_image_draw_circle_lines_v(image_t *dst, vector2_t center, int radius, color_t color);                // Draw circle outline within an image (Vector version)
void raylib_image_draw_circle_gradient(image_t *dst, vector2_t center, float radius, color_t inner, color_t outer); // Draw a gradient-filled circle within an image

void raylib_image_draw_image(image_t *dst, image_t src, int posX, int posY, color_t tint);                       // Draw an image within an image
void raylib_image_draw_image_ex(image_t *dst, image_t src, vector2_t position, float rotation, float scale, color_t tint); // Draw an image with scaling and rotation within an image
void raylib_image_draw_image_rec(image_t *dst, image_t src, rectangle_t srcRec, vector2_t position, color_t tint); // Draw a part of an image defined by a rectangle within an image
void raylib_image_draw_image_pro(image_t *dst, image_t src, rectangle_t srcRec, rectangle_t dstRec, vector2_t origin, float rotation, color_t tint); // Draw a part of an image defined by a rectangle into destination rectangle, with scaling and rotation, within an image
void raylib_image_draw_text(image_t *dst, const char *text, int posX, int posY, int fontSize, color_t color);    // Draw text (using default font) within an image (destination)
void raylib_image_draw_text_ex(image_t *dst, font_t font, const char *text, vector2_t position, float fontSize, float spacing, color_t tint); // Draw text (custom sprite font) within an image (destination)
void raylib_image_draw_text_pro(image_t *dst, font_t font, const char *text, vector2_t position, vector2_t origin, float rotation, float fontSize, float spacing, color_t tint); // Draw text using Font and pro parameters (rotation)

// Texture loading functions
// NOTE: These functions require GPU access
texture_t raylib_load_texture(const char *fileName);                                                             // Load texture from file into GPU memory (VRAM)
texture_t raylib_load_texture_from_image(image_t image);                                                         // Load texture from image data
texture_t raylib_load_texture_cubemap(image_t image, int layout);                                                // Load cubemap from image, multiple image cubemap layouts supported
render_texture_t raylib_load_render_texture(int width, int height);                                              // Load texture for rendering (framebuffer)
render_texture_t raylib_load_render_texture_ex(int width, int height, int format);                               // Load texture for rendering (framebuffer), with specific format
bool raylib_is_texture_valid(texture_t texture);                                                                 // Check if texture is valid (loaded in GPU)
void raylib_unload_texture(texture_t texture);                                                                   // Unload texture from GPU memory (VRAM)
bool raylib_is_render_texture_valid(render_texture_t target);                                                    // Check if render texture is valid (loaded in GPU)
void raylib_unload_render_texture(render_texture_t target);                                                      // Unload render texture from GPU memory (VRAM)
void raylib_update_texture(texture_t texture, const void *pixels);                                               // Update GPU texture with new data (pixels should be able to fill texture)
void raylib_update_texture_rec(texture_t texture, rectangle_t rec, const void *pixels);                          // Update GPU texture rectangle with new data (pixels and rec should fit in texture)

// Texture configuration functions
void raylib_gen_texture_mipmaps(texture_t *texture);                                                             // Generate GPU mipmaps for a texture
void raylib_set_texture_filter(texture_t texture, int filter);                                                   // Set texture scaling filter mode
void raylib_set_texture_wrap(texture_t texture, int wrap);                                                       // Set texture wrapping mode

// Texture drawing functions
void raylib_draw_texture(texture_t texture, int posX, int posY, color_t tint);                                   // Draw a Texture2D
void raylib_draw_texture_v(texture_t texture, vector2_t position, color_t tint);                                 // Draw a Texture2D with position defined as Vector2
void raylib_draw_texture_ex(texture_t texture, vector2_t position, float rotation, float scale, color_t tint);   // Draw a Texture2D with rotation and scale
void raylib_draw_texture_rec(texture_t texture, rectangle_t rec, vector2_t position, color_t tint);              // Draw a part of a texture defined by a rectangle
void raylib_draw_texture_pro(texture_t texture, rectangle_t srcrec, rectangle_t dstrec, vector2_t origin, float rotation, color_t tint); // Draw a part of a texture defined by a source rectangle to destination rectangle, with scaling and rotation
void raylib_draw_texture_npatch(texture_t texture, npatch_info_t nPatchInfo, rectangle_t dstrec, vector2_t origin, float rotation, color_t tint); // Draw a texture (or part of it) that stretches or shrinks nicely

// Color/pixel related functions
bool raylib_color_is_equal(color_t col1, color_t col2);                                                          // Check if two colors are equal
color_t raylib_fade(color_t color, float alpha);                                                                 // Get color with alpha applied, alpha goes from 0.0f to 1.0f
int raylib_color_to_int(color_t color);                                                                          // Get hexadecimal value for a Color (0xRRGGBBAA)
vector4_t raylib_color_normalize(color_t color);                                                                 // Get Color normalized as float [0..1]
color_t raylib_color_from_normalized(vector4_t normalized);                                                      // Get Color from normalized values [0..1]
vector3_t raylib_color_to_hsv(color_t color);                                                                    // Get HSV values for a Color, hue [0..360], saturation/value [0..1]
color_t raylib_color_from_hsv(float hue, float saturation, float value);                                         // Get a Color from HSV values, hue [0..360], saturation/value [0..1]
color_t raylib_color_tint(color_t color, color_t tint);                                                          // Get color multiplied with another color
color_t raylib_color_brightness(color_t color, float factor);                                                    // Get color with brightness correction, brightness factor goes from -1.0f to 1.0f
color_t raylib_color_contrast(color_t color, float contrast);                                                    // Get color with contrast correction, contrast values between -1.0f and 1.0f
color_t raylib_color_alpha(color_t color, float alpha);                                                          // Get color with alpha applied, alpha goes from 0.0f to 1.0f
color_t raylib_color_alpha_blend(color_t dst, color_t src, color_t tint);                                        // Get src alpha-blended into dst color with tint
color_t raylib_color_lerp(color_t color1, color_t color2, float factor);                                         // Get color lerp interpolation between two colors, factor [0.0f..1.0f]
color_t raylib_get_color(unsigned int hexValue);                                                                 // Get Color structure from hexadecimal value
color_t raylib_get_pixel_color(const void *srcPtr, int format);                                                  // Get Color from a source pixel pointer of certain format
void raylib_set_pixel_color(void *dstPtr, color_t color, int format);                                            // Set color formatted into destination pixel pointer
int raylib_get_pixel_data_size(int width, int height, int format);                                               // Get pixel data size in bytes for certain format

// Font loading/unloading functions
font_t raylib_get_font_default(void);                                                                // Get the default Font
font_t raylib_load_font(const char *fileName);                                                       // Load font from file into GPU memory (VRAM)
font_t raylib_load_font_ex(const char *fileName, int fontSize, const int *codepoints, int codepointCount); // Load font from file with defined codepoints and generation size, use NULL for codepoints and 0 for codepointCount to load the default character set, font size is provided in pixels height
font_t raylib_load_font_from_image(image_t image, color_t key, int firstChar);                       // Load font from Image (XNA style)
font_t raylib_load_font_from_memory(const char *fileType, const unsigned char *fileData, int dataSize, int fontSize, const int *codepoints, int codepointCount); // Load font from memory buffer, fileType refers to extension: i.e. '.ttf'
bool raylib_is_font_valid(font_t font);                                                              // Check if font is valid (font data loaded, WARNING: GPU texture not checked)
glyph_info_t *raylib_load_font_data(const unsigned char *fileData, int dataSize, int fontSize, const int *codepoints, int codepointCount, int type, int *glyphCount); // Load font data for further use
image_t raylib_gen_image_font_atlas(const glyph_info_t *glyphs, rectangle_t **glyphRecs, int glyphCount, int fontSize, int padding, int packMethod); // Generate image font atlas using chars info
void raylib_unload_font_data(glyph_info_t *glyphs, int glyphCount);                                  // Unload font chars info data (RAM)
void raylib_unload_font(font_t font);                                                                // Unload font from GPU memory (VRAM)
bool raylib_export_font_as_code(font_t font, const char *fileName);                                  // Export font as code file, returns true on success

// Text drawing functions
void raylib_draw_fps(int posX, int posY);                                                            // Draw current FPS
void raylib_draw_text(const char *text, int posX, int posY, int fontSize, color_t color);            // Draw text (using default font)
void raylib_draw_text_ex(font_t font, const char *text, vector2_t position, float fontSize, float spacing, color_t tint); // Draw text using font and additional parameters
void raylib_draw_text_pro(font_t font, const char *text, vector2_t position, vector2_t origin, float rotation, float fontSize, float spacing, color_t tint); // Draw text using Font and pro parameters (rotation)
void raylib_draw_text_codepoint(font_t font, int codepoint, vector2_t position, float fontSize, color_t tint); // Draw one character (codepoint)
void raylib_draw_text_codepoints(font_t font, const int *codepoints, int codepointCount, vector2_t position, float fontSize, float spacing, color_t tint); // Draw multiple characters (codepoint)

// Text font info functions
void raylib_set_text_line_spacing(int spacing);                                                      // Set vertical line spacing when drawing with line-breaks
int raylib_measure_text(const char *text, int fontSize);                                             // Measure string width for default font
vector2_t raylib_measure_text_ex(font_t font, const char *text, float fontSize, float spacing);      // Measure string size for Font
vector2_t raylib_measure_text_codepoints(font_t font, const int *codepoints, int length, float fontSize, float spacing); // Measure string size for an existing array of codepoints for Font
int raylib_get_glyph_index(font_t font, int codepoint);                                              // Get glyph index position in font for a codepoint (unicode character), fallback to '?' if not found
glyph_info_t raylib_get_glyph_info(font_t font, int codepoint);                                      // Get glyph font info data for a codepoint (unicode character), fallback to '?' if not found
rectangle_t raylib_get_glyph_atlas_rec(font_t font, int codepoint);                                  // Get glyph rectangle in font atlas for a codepoint (unicode character), fallback to '?' if not found

// Text codepoints management functions (unicode characters)
char *raylib_load_utf8(const int *codepoints, int length);                                           // Load UTF-8 text encoded from codepoints array
void raylib_unload_utf8(char *text);                                                                 // Unload UTF-8 text encoded from codepoints array
int *raylib_load_codepoints(const char *text, int *count);                                           // Load all codepoints from a UTF-8 text string, codepoints count returned by parameter
void raylib_unload_codepoints(int *codepoints);                                                      // Unload codepoints data from memory
int raylib_get_codepoint_count(const char *text);                                                    // Get total number of codepoints in a UTF-8 encoded string
int raylib_get_codepoint(const char *text, int *codepointSize);                                      // Get next codepoint in a UTF-8 encoded string, 0x3f('?') is returned on failure
int raylib_get_codepoint_next(const char *text, int *codepointSize);                                 // Get next codepoint in a UTF-8 encoded string, 0x3f('?') is returned on failure
int raylib_get_codepoint_previous(const char *text, int *codepointSize);                             // Get previous codepoint in a UTF-8 encoded string, 0x3f('?') is returned on failure
const char *raylib_codepoint_to_utf8(int codepoint, int *utf8Size);                                  // Encode one codepoint into UTF-8 byte array (array length returned as parameter)

// Text strings management functions (no UTF-8 strings, only byte chars)
// WARNING 1: Most of these functions use internal static buffers[], it's recommended to store returned data on user-side for re-use
// WARNING 2: Some functions allocate memory internally for the returned strings, those strings must be freed by user using MemFree()
char **raylib_load_text_lines(const char *text, int *count);                                         // Load text as separate lines ('\n')
void raylib_unload_text_lines(char **text, int lineCount);                                           // Unload text lines
int raylib_text_copy(char *dst, const char *src);                                                    // Copy one string to another, returns bytes copied
bool raylib_text_is_equal(const char *text1, const char *text2);                                     // Check if two text strings are equal
unsigned int raylib_text_length(const char *text);                                                   // Get text length, checks for '\0' ending
const char *raylib_text_format(const char *text, ...);                                               // Text formatting with variables (sprintf() style)
const char *raylib_text_subtext(const char *text, int position, int length);                         // Get a piece of a text string
const char *raylib_text_remove_spaces(const char *text);                                             // Remove text spaces, concat words
char *raylib_get_text_between(const char *text, const char *begin, const char *end);                 // Get text between two strings
char *raylib_text_replace(const char *text, const char *search, const char *replacement);            // Replace text string with new string
char *raylib_text_replace_alloc(const char *text, const char *search, const char *replacement);      // Replace text string with new string, memory must be MemFree()
char *raylib_text_replace_between(const char *text, const char *begin, const char *end, const char *replacement); // Replace text between two specific strings
char *raylib_text_replace_between_alloc(const char *text, const char *begin, const char *end, const char *replacement); // Replace text between two specific strings, memory must be MemFree()
char *raylib_text_insert(const char *text, const char *insert, int position);                        // Insert text in a defined byte position
char *raylib_text_insert_alloc(const char *text, const char *insert, int position);                  // Insert text in a defined byte position, memory must be MemFree()
char *raylib_text_join(char **textList, int count, const char *delimiter);                           // Join text strings with delimiter
char **raylib_text_split(const char *text, char delimiter, int *count);                              // Split text into multiple strings, using MAX_TEXTSPLIT_COUNT static strings
void raylib_text_append(char *text, const char *append, int *position);                              // Append text at specific position and move cursor
int raylib_text_find_index(const char *text, const char *search);                                    // Find first text occurrence within a string, -1 if not found
char *raylib_text_to_upper(const char *text);                                                        // Get upper case version of provided string
char *raylib_text_to_lower(const char *text);                                                        // Get lower case version of provided string
char *raylib_text_to_pascal(const char *text);                                                       // Get Pascal case notation version of provided string
char *raylib_text_to_snake(const char *text);                                                        // Get Snake case notation version of provided string
char *raylib_text_to_camel(const char *text);                                                        // Get Camel case notation version of provided string
int raylib_text_to_integer(const char *text);                                                        // Get integer value from text
float raylib_text_to_float(const char *text);                                                        // Get float value from text
                                                                                                     //

// Basic geometric 3D shapes drawing functions
void raylib_draw_line_3d(vector3_t startPos, vector3_t endPos, color_t color);                                       // Draw a line in 3D world space
void raylib_draw_point_3d(vector3_t position, color_t color);                                                        // Draw a point in 3D space, actually a small line
void raylib_draw_circle_3d(vector3_t center, float radius, vector3_t rotationAxis, float rotationAngle, color_t color); // Draw a circle in 3D world space
void raylib_draw_triangle_3d(vector3_t v1, vector3_t v2, vector3_t v3, color_t color);                               // Draw a color-filled triangle, counter-clockwise vertex order
void raylib_draw_triangle_strip_3d(const vector3_t *points, int pointCount, color_t color);                          // Draw a triangle strip defined by points
void raylib_draw_cube(vector3_t position, float width, float height, float length, color_t color);                   // Draw cube
void raylib_draw_cube_v(vector3_t position, vector3_t size, color_t color);                                          // Draw cube (Vector version)
void raylib_draw_cube_wires(vector3_t position, float width, float height, float length, color_t color);             // Draw cube wires
void raylib_draw_cube_wires_v(vector3_t position, vector3_t size, color_t color);                                    // Draw cube wires (Vector version)
void raylib_draw_sphere(vector3_t centerPos, float radius, color_t color);                                           // Draw sphere
void raylib_draw_sphere_ex(vector3_t centerPos, float radius, int rings, int slices, color_t color);                 // Draw sphere with defined rings and slices
void raylib_draw_sphere_wires(vector3_t centerPos, float radius, int rings, int slices, color_t color);              // Draw sphere wires
void raylib_draw_cylinder(vector3_t position, float radiusTop, float radiusBottom, float height, int sides, color_t color); // Draw a cylinder/cone
void raylib_draw_cylinder_ex(vector3_t startPos, vector3_t endPos, float startRadius, float endRadius, int sides, color_t color); // Draw a cylinder with base at startPos and top at endPos
void raylib_draw_cylinder_wires(vector3_t position, float radiusTop, float radiusBottom, float height, int sides, color_t color); // Draw a cylinder/cone wires
void raylib_draw_cylinder_wires_ex(vector3_t startPos, vector3_t endPos, float startRadius, float endRadius, int sides, color_t color); // Draw a cylinder wires with base at startPos and top at endPos
void raylib_draw_capsule(vector3_t startPos, vector3_t endPos, float radius, int rings, int slices, color_t color);  // Draw a capsule with the center of its sphere caps at startPos and endPos
void raylib_draw_capsule_wires(vector3_t startPos, vector3_t endPos, float radius, int rings, int slices, color_t color); // Draw capsule wireframe with the center of its sphere caps at startPos and endPos
void raylib_draw_plane(vector3_t centerPos, vector2_t size, color_t color);                                          // Draw a plane XZ
void raylib_draw_ray(ray_t ray, color_t color);                                                                      // Draw a ray line
void raylib_draw_grid(int slices, float spacing);                                                                    // Draw a grid (centered at (0, 0, 0))

//------------------------------------------------------------------------------------
// Model 3d Loading and Drawing Functions (Module: models)
//------------------------------------------------------------------------------------

// Model management functions
model_t raylib_load_model(const char *fileName);                                                     // Load model from files (meshes and materials)
model_t raylib_load_model_from_mesh(mesh_t mesh);                                                    // Load model from generated mesh (default material)
bool raylib_is_model_valid(model_t model);                                                           // Check if model is valid (loaded in GPU, VAO/VBOs)
void raylib_unload_model(model_t model);                                                             // Unload model (including meshes) from memory (RAM and/or VRAM)
bounding_box_t raylib_get_model_bounding_box(model_t model);                                         // Compute model bounding box limits (considers all meshes)

// Model drawing functions
void raylib_draw_model(model_t model, vector3_t position, float scale, color_t tint);                // Draw a model (with texture if set)
void raylib_draw_model_ex(model_t model, vector3_t position, vector3_t rotationAxis, float rotationAngle, vector3_t scale, color_t tint); // Draw a model with custom transform
void raylib_draw_model_wires(model_t model, vector3_t position, float scale, color_t tint);          // Draw a model wires (with texture if set)
void raylib_draw_model_wires_ex(model_t model, vector3_t position, vector3_t rotationAxis, float rotationAngle, vector3_t scale, color_t tint); // Draw a model wires with custom transform
void raylib_draw_bounding_box(bounding_box_t box, color_t color);                                    // Draw bounding box (wires)
void raylib_draw_billboard(camera3d_t camera, texture_t texture, vector3_t position, float scale, color_t tint); // Draw a billboard texture
void raylib_draw_billboard_rec(camera3d_t camera, texture_t texture, rectangle_t rec, vector3_t position, vector2_t size, color_t tint); // Draw a billboard texture defined by rectangle
void raylib_draw_billboard_pro(camera3d_t camera, texture_t texture, rectangle_t rec, vector3_t position, vector3_t up, vector2_t size, vector2_t origin, float rotation, color_t tint); // Draw a billboard texture defined by source rectangle with scaling and rotation

// Mesh management functions
void raylib_upload_mesh(mesh_t *mesh, bool dynamic);                                                 // Upload mesh vertex data in GPU and provide VAO/VBO ids
void raylib_update_mesh_buffer(mesh_t mesh, int index, const void *data, int dataSize, int offset);  // Update mesh vertex data in GPU for a specific buffer index
void raylib_unload_mesh(mesh_t mesh);                                                                // Unload mesh data from CPU and GPU
void raylib_draw_mesh(mesh_t mesh, material_t material, matrix_t transform);                         // Draw a 3d mesh with material and transform
void raylib_draw_mesh_instanced(mesh_t mesh, material_t material, const matrix_t *transforms, int instances); // Draw multiple mesh instances with material and different transforms
bounding_box_t raylib_get_mesh_bounding_box(mesh_t mesh);                                            // Compute mesh bounding box limits
void raylib_gen_mesh_tangents(mesh_t *mesh);                                                         // Compute mesh tangents
bool raylib_export_mesh(mesh_t mesh, const char *fileName);                                          // Export mesh data to file, returns true on success
bool raylib_export_mesh_as_code(mesh_t mesh, const char *fileName);                                  // Export mesh as code file (.h) defining multiple arrays of vertex attributes

// Mesh generation functions
mesh_t raylib_gen_mesh_poly(int sides, float radius);                                                // Generate polygonal mesh
mesh_t raylib_gen_mesh_plane(float width, float length, int resX, int resZ);                         // Generate plane mesh (with subdivisions)
mesh_t raylib_gen_mesh_cube(float width, float height, float length);                                // Generate cuboid mesh
mesh_t raylib_gen_mesh_sphere(float radius, int rings, int slices);                                  // Generate sphere mesh (standard sphere)
mesh_t raylib_gen_mesh_hemi_sphere(float radius, int rings, int slices);                             // Generate half-sphere mesh (no bottom cap)
mesh_t raylib_gen_mesh_cylinder(float radius, float height, int slices);                             // Generate cylinder mesh
mesh_t raylib_gen_mesh_cone(float radius, float height, int slices);                                 // Generate cone/pyramid mesh
mesh_t raylib_gen_mesh_torus(float radius, float size, int radSeg, int sides);                       // Generate torus mesh
mesh_t raylib_gen_mesh_knot(float radius, float size, int radSeg, int sides);                        // Generate trefoil knot mesh
mesh_t raylib_gen_mesh_heightmap(image_t heightmap, vector3_t size);                                 // Generate heightmap mesh from image data
mesh_t raylib_gen_mesh_cubicmap(image_t cubicmap, vector3_t cubeSize);                               // Generate cubes-based map mesh from image data

// Material loading/unloading functions
material_t *raylib_load_materials(const char *fileName, int *materialCount);                         // Load materials from model file
material_t raylib_load_material_default(void);                                                       // Load default material (Supports: DIFFUSE, SPECULAR, NORMAL maps)
bool raylib_is_material_valid(material_t material);                                                  // Check if material is valid (shader assigned, map textures loaded in GPU)
void raylib_unload_material(material_t material);                                                    // Unload material from GPU memory (VRAM)
void raylib_set_material_texture(material_t *material, int mapType, texture_t texture);              // Set texture for a material map type (MATERIAL_MAP_DIFFUSE, MATERIAL_MAP_SPECULAR...)
void raylib_set_model_mesh_material(model_t *model, int meshId, int materialId);                     // Set material for a mesh

// Model animations loading/unloading functions
model_animation_t *raylib_load_model_animations(const char *fileName, int *animCount);                 // Load model animations from file
void raylib_update_model_animation(model_t model, model_animation_t anim, float frame);                // Update model animation pose (vertex buffers and bone matrices)
void raylib_update_model_animation_ex(model_t model, model_animation_t animA, float frameA, model_animation_t animB, float frameB, float blend); // Update model animation pose, blending two animations
void raylib_unload_model_animations(model_animation_t *animations, int animCount);                     // Unload animation array data
bool raylib_is_model_animation_valid(model_t model, model_animation_t anim);                           // Check model animation skeleton match

// Collision detection functions
bool raylib_check_collision_spheres(vector3_t center1, float radius1, vector3_t center2, float radius2); // Check collision between two spheres
bool raylib_check_collision_boxes(bounding_box_t box1, bounding_box_t box2);                         // Check collision between two bounding boxes
bool raylib_check_collision_box_sphere(bounding_box_t box, vector3_t center, float radius);          // Check collision between box and sphere
ray_collision_t raylib_get_ray_collision_sphere(ray_t ray, vector3_t center, float radius);          // Get collision info between ray and sphere
ray_collision_t raylib_get_ray_collision_box(ray_t ray, bounding_box_t box);                         // Get collision info between ray and box
ray_collision_t raylib_get_ray_collision_mesh(ray_t ray, mesh_t mesh, matrix_t transform);           // Get collision info between ray and mesh
ray_collision_t raylib_get_ray_collision_triangle(ray_t ray, vector3_t p1, vector3_t p2, vector3_t p3); // Get collision info between ray and triangle
ray_collision_t raylib_get_ray_collision_quad(ray_t ray, vector3_t p1, vector3_t p2, vector3_t p3, vector3_t p4); // Get collision info between ray and quad
                                                                                                                  //

// Audio device management functions
void raylib_init_audio_device(void);                                                                 // Initialize audio device and context
void raylib_close_audio_device(void);                                                                // Close the audio device and context
bool raylib_is_audio_device_ready(void);                                                             // Check if audio device has been initialized successfully
void raylib_set_master_volume(float volume);                                                         // Set master volume (listener)
float raylib_get_master_volume(void);                                                                // Get master volume (listener)

// Wave/Sound loading/unloading functions
wave_t raylib_load_wave(const char *fileName);                                                       // Load wave data from file
wave_t raylib_load_wave_from_memory(const char *fileType, const unsigned char *fileData, int dataSize); // Load wave from memory buffer, fileType refers to extension: i.e. '.wav'
bool raylib_is_wave_valid(wave_t wave);                                                              // Check if wave data is valid (data loaded and parameters)
sound_t raylib_load_sound(const char *fileName);                                                     // Load sound from file
sound_t raylib_load_sound_from_wave(wave_t wave);                                                    // Load sound from wave data
sound_t raylib_load_sound_alias(sound_t source);                                                     // Load sound alias, new sound that shares the same sample data as the source sound, does not own the sound data
bool raylib_is_sound_valid(sound_t sound);                                                           // Check if sound is valid (data loaded and buffers initialized)
void raylib_update_sound(sound_t sound, const void *data, int frameCount);                           // Update sound buffer with new data (default data format: 32 bit float, stereo)
void raylib_unload_wave(wave_t wave);                                                                // Unload wave data
void raylib_unload_sound(sound_t sound);                                                             // Unload sound
void raylib_unload_sound_alias(sound_t alias);                                                       // Unload sound alias (does not deallocate sample data)
bool raylib_export_wave(wave_t wave, const char *fileName);                                          // Export wave data to file, returns true on success
bool raylib_export_wave_as_code(wave_t wave, const char *fileName);                                  // Export wave sample data to code (.h), returns true on success

// Wave/Sound management functions
void raylib_play_sound(sound_t sound);                                                               // Play a sound
void raylib_stop_sound(sound_t sound);                                                               // Stop playing a sound
void raylib_pause_sound(sound_t sound);                                                              // Pause a sound
void raylib_resume_sound(sound_t sound);                                                             // Resume a paused sound
bool raylib_is_sound_playing(sound_t sound);                                                         // Check if sound is currently playing
void raylib_set_sound_volume(sound_t sound, float volume);                                           // Set volume for a sound (1.0 is max level)
void raylib_set_sound_pitch(sound_t sound, float pitch);                                             // Set pitch for a sound (1.0 is base level)
void raylib_set_sound_pan(sound_t sound, float pan);                                                 // Set pan for a sound (-1.0 left, 0.0 center, 1.0 right)
wave_t raylib_wave_copy(wave_t wave);                                                                // Copy a wave to a new wave
void raylib_wave_crop(wave_t *wave, int initFrame, int finalFrame);                                  // Crop a wave to defined frames range
void raylib_wave_format(wave_t *wave, int sampleRate, int sampleSize, int channels);                 // Convert wave data to desired format
float *raylib_load_wave_samples(wave_t wave);                                                        // Load samples data from wave as a 32bit float data array
void raylib_unload_wave_samples(float *samples);                                                     // Unload samples data loaded with LoadWaveSamples()

// Music management functions
music_t raylib_load_music_stream(const char *fileName);                                              // Load music stream from file
music_t raylib_load_music_stream_from_memory(const char *fileType, const unsigned char *data, int dataSize); // Load music stream from data
bool raylib_is_music_valid(music_t music);                                                           // Check if music stream is valid (context and buffers initialized)
void raylib_unload_music_stream(music_t music);                                                      // Unload music stream
void raylib_play_music_stream(music_t music);                                                        // Start music playing
bool raylib_is_music_stream_playing(music_t music);                                                  // Check if music is playing
void raylib_update_music_stream(music_t music);                                                      // Update buffers for music streaming
void raylib_stop_music_stream(music_t music);                                                        // Stop music playing
void raylib_pause_music_stream(music_t music);                                                       // Pause music playing
void raylib_resume_music_stream(music_t music);                                                      // Resume playing paused music
void raylib_seek_music_stream(music_t music, float position);                                        // Seek music to a position (in seconds)
void raylib_set_music_volume(music_t music, float volume);                                           // Set volume for music (1.0 is max level)
void raylib_set_music_pitch(music_t music, float pitch);                                             // Set pitch for music (1.0 is base level)
void raylib_set_music_pan(music_t music, float pan);                                                 // Set pan for music (-1.0 left, 0.0 center, 1.0 right)
float raylib_get_music_time_length(music_t music);                                                   // Get music time length (in seconds)
float raylib_get_music_time_played(music_t music);                                                   // Get current music time played (in seconds)

// AudioStream management functions
audio_stream_t raylib_load_audio_stream(unsigned int sampleRate, unsigned int sampleSize, unsigned int channels); // Load audio stream (to stream raw audio pcm data)
bool raylib_is_audio_stream_valid(audio_stream_t stream);                                            // Check if an audio stream is valid (buffers initialized)
void raylib_unload_audio_stream(audio_stream_t stream);                                              // Unload audio stream and free memory
void raylib_update_audio_stream(audio_stream_t stream, const void *data, int frameCount);            // Update audio stream buffers with data
bool raylib_is_audio_stream_processed(audio_stream_t stream);                                        // Check if any audio stream buffers requires refill
void raylib_play_audio_stream(audio_stream_t stream);                                                // Play audio stream
void raylib_pause_audio_stream(audio_stream_t stream);                                               // Pause audio stream
void raylib_resume_audio_stream(audio_stream_t stream);                                              // Resume audio stream
bool raylib_is_audio_stream_playing(audio_stream_t stream);                                          // Check if audio stream is playing
void raylib_stop_audio_stream(audio_stream_t stream);                                                // Stop audio stream
void raylib_set_audio_stream_volume(audio_stream_t stream, float volume);                            // Set volume for audio stream (1.0 is max level)
void raylib_set_audio_stream_pitch(audio_stream_t stream, float pitch);                              // Set pitch for audio stream (1.0 is base level)
void raylib_set_audio_stream_pan(audio_stream_t stream, float pan);                                  // Set pan for audio stream (-1.0 left, 0.0 center, 1.0 right)
void raylib_set_audio_stream_buffer_size_default(int size);                                          // Default size for new audio streams
void raylib_set_audio_stream_callback(audio_stream_t stream, audio_callback_t callback);                // Audio thread callback to request new data

void raylib_attach_audio_stream_processor(audio_stream_t stream, audio_callback_t processor);           // Attach audio stream processor to stream, receives frames x 2 samples as 'float' (stereo)
void raylib_detach_audio_stream_processor(audio_stream_t stream, audio_callback_t processor);           // Detach audio stream processor from stream

void raylib_attach_audio_mixed_processor(audio_callback_t processor);                                   // Attach audio stream processor to the entire audio pipeline, receives frames x 2 samples as 'float' (stereo)
void raylib_detach_audio_mixed_processor(audio_callback_t processor);                                   // Detach audio stream processor from the entire audio pipeline

typedef vector4_t quaternion_t;

// Utils math
float clamp(float value, float min, float max);                                              // Clamp float value
float lerp(float start, float end, float amount);                                            // Calculate linear interpolation between two floats
float normalize(float value, float start, float end);                                        // Normalize input value within input range
float remap(float value, float inputStart, float inputEnd, float outputStart, float outputEnd); // Remap input value within input range to output range
float wrap(float value, float min, float max);                                               // Wrap input value from min to max
int float_equals(float x, float y);                                                          // Check whether two given floats are almost equal

// Vector2 math
vector2_t vector2_zero(void);                                                                // Vector with components value 0.0f
vector2_t vector2_one(void);                                                                 // Vector with components value 1.0f
vector2_t vector2_add(vector2_t v1, vector2_t v2);                                           // Add two vectors (v1 + v2)
vector2_t vector2_add_value(vector2_t v, float add);                                         // Add vector and float value
vector2_t vector2_subtract(vector2_t v1, vector2_t v2);                                      // Subtract two vectors (v1 - v2)
vector2_t vector2_subtract_value(vector2_t v, float sub);                                    // Subtract vector by float value
float vector2_length(vector2_t v);                                                           // Calculate vector length
float vector2_length_sqr(vector2_t v);                                                       // Calculate vector square length
float vector2_dot_product(vector2_t v1, vector2_t v2);                                       // Calculate two vectors dot product
float vector2_cross_product(vector2_t v1, vector2_t v2);                                     // Calculate two vectors cross product
float vector2_distance(vector2_t v1, vector2_t v2);                                          // Calculate distance between two vectors
float vector2_distance_sqr(vector2_t v1, vector2_t v2);                                      // Calculate square distance between two vectors
float vector2_angle(vector2_t v1, vector2_t v2);                                             // Calculate the signed angle from v1 to v2, relative to the origin (0, 0) NOTE: Coordinate system convention: positive X right, positive Y down positive angles appear clockwise, and negative angles appear counterclockwise
float vector2_line_angle(vector2_t start, vector2_t end);                                    // Calculate angle defined by a two vectors line NOTE: Parameters need to be normalized Current implementation should be aligned with glm::angle
vector2_t vector2_scale(vector2_t v, float scale);                                           // Scale vector (multiply by value)
vector2_t vector2_multiply(vector2_t v1, vector2_t v2);                                      // Multiply vector by vector
vector2_t vector2_negate(vector2_t v);                                                     // Negate vector
vector2_t vector2_divide(vector2_t v1, vector2_t v2);                                        // Divide vector by vector
vector2_t vector2_normalize(vector2_t v);                                                  // Normalize provided vector
vector2_t vector2_transform(vector2_t v, matrix_t mat);                                      // Transforms a Vector2 by a given Matrix
vector2_t vector2_lerp(vector2_t v1, vector2_t v2, float amount);                            // Calculate linear interpolation between two vectors
vector2_t vector2_reflect(vector2_t v, vector2_t normal);                                    // Calculate reflected vector to normal
vector2_t vector2_min(vector2_t v1, vector2_t v2);                                           // Get min value for each pair of components
vector2_t vector2_max(vector2_t v1, vector2_t v2);                                           // Get max value for each pair of components
vector2_t vector2_rotate(vector2_t v, float angle);                                          // Rotate vector by angle
vector2_t vector2_move_towards(vector2_t v, vector2_t target, float maxDistance);            // Move Vector towards target
vector2_t vector2_invert(vector2_t v);                                                     // Invert the given vector
vector2_t vector2_clamp(vector2_t v, vector2_t min, vector2_t max);                          // Clamp the components of the vector between min and max values specified by the given vectors
vector2_t vector2_clamp_value(vector2_t v, float min, float max);                            // Clamp the magnitude of the vector between two min and max values
int vector2_equals(vector2_t p, vector2_t q);                                                // Check whether two given vectors are almost equal
vector2_t vector2_refract(vector2_t v, vector2_t n, float r);                                // Compute the direction of a refracted ray v: normalized direction of the incoming ray n: normalized normal vector of the interface of two optical media r: ratio of the refractive index of the medium from where the ray comes to the refractive index of the medium on the other side of the surface

// Vector3 math
vector3_t vector3_zero(void);                                                                // Vector with components value 0.0f
vector3_t vector3_one(void);                                                                 // Vector with components value 1.0f
vector3_t vector3_add(vector3_t v1, vector3_t v2);                                           // Add two vectors
vector3_t vector3_add_value(vector3_t v, float add);                                         // Add vector and float value
vector3_t vector3_subtract(vector3_t v1, vector3_t v2);                                      // Subtract two vectors
vector3_t vector3_subtract_value(vector3_t v, float sub);                                    // Subtract vector by float value
vector3_t vector3_scale(vector3_t v, float scalar);                                          // Multiply vector by scalar
vector3_t vector3_multiply(vector3_t v1, vector3_t v2);                                      // Multiply vector by vector
vector3_t vector3_cross_product(vector3_t v1, vector3_t v2);                                 // Calculate two vectors cross product
vector3_t vector3_perpendicular(vector3_t v);                                              // Calculate one vector perpendicular vector
float vector3_length(const vector3_t v);                                                     // Calculate vector length
float vector3_length_sqr(const vector3_t v);                                                 // Calculate vector square length
float vector3_dot_product(vector3_t v1, vector3_t v2);                                       // Calculate two vectors dot product
float vector3_distance(vector3_t v1, vector3_t v2);                                          // Calculate distance between two vectors
float vector3_distance_sqr(vector3_t v1, vector3_t v2);                                      // Calculate square distance between two vectors
float vector3_angle(vector3_t v1, vector3_t v2);                                             // Calculate angle between two vectors
vector3_t vector3_negate(vector3_t v);                                                     // Negate provided vector (invert direction)
vector3_t vector3_divide(vector3_t v1, vector3_t v2);                                        // Divide vector by vector
vector3_t vector3_normalize(vector3_t v);                                                  // Normalize provided vector
vector3_t vector3_project(vector3_t v1, vector3_t v2);                                       // Calculate the projection of the vector v1 on to v2
vector3_t vector3_reject(vector3_t v1, vector3_t v2);                                        // Calculate the rejection of the vector v1 on to v2
void vector3_ortho_normalize(vector3_t *v1, vector3_t *v2);                                  // Orthonormalize provided vectors Makes vectors normalized and orthogonal to each other Gram-Schmidt function implementation
vector3_t vector3_transform(vector3_t v, matrix_t mat);                                      // Transforms a Vector3 by a given Matrix
vector3_t vector3_rotate_by_quaternion(vector3_t v, quaternion_t q);                         // Transform a vector by quaternion rotation
vector3_t vector3_rotate_by_axis_angle(vector3_t v, vector3_t axis, float angle);            // Rotates a vector around an axis
vector3_t vector3_move_towards(vector3_t v, vector3_t target, float maxDistance);            // Move Vector towards target
vector3_t vector3_lerp(vector3_t v1, vector3_t v2, float amount);                            // Calculate linear interpolation between two vectors
vector3_t vector3_cubic_hermite(vector3_t v1, vector3_t tangent1, vector3_t v2, vector3_t tangent2, float amount); // Calculate cubic hermite interpolation between two vectors and their tangents as described in the GLTF 2.0 specification: https://registry.khronos.org/glTF/specs/2.0/glTF-2.0.html#interpolation-cubic
vector3_t vector3_reflect(vector3_t v, vector3_t normal);                                    // Calculate reflected vector to normal
vector3_t vector3_min(vector3_t v1, vector3_t v2);                                           // Get min value for each pair of components
vector3_t vector3_max(vector3_t v1, vector3_t v2);                                           // Get max value for each pair of components
vector3_t vector3_barycenter(vector3_t p, vector3_t a, vector3_t b, vector3_t c);            // Compute barycenter coordinates (u, v, w) for point p with respect to triangle (a, b, c) NOTE: Assumes P is on the plane of the triangle
vector3_t vector3_unproject(vector3_t source, matrix_t projection, matrix_t view);           // Projects a Vector3 from screen space into object space NOTE: Self-contained function, no other raymath functions are called
vector3_t vector3_invert(vector3_t v);                                                     // Invert the given vector
vector3_t vector3_clamp(vector3_t v, vector3_t min, vector3_t max);                          // Clamp the components of the vector between min and max values specified by the given vectors
vector3_t vector3_clamp_value(vector3_t v, float min, float max);                            // Clamp the magnitude of the vector between two values
int vector3_equals(vector3_t p, vector3_t q);                                                // Check whether two given vectors are almost equal
vector3_t vector3_refract(vector3_t v, vector3_t n, float r);                                // Compute the direction of a refracted ray v: normalized direction of the incoming ray n: normalized normal vector of the interface of two optical media r: ratio of the refractive index of the medium from where the ray comes to the refractive index of the medium on the other side of the surface

// Vector4 math
vector4_t vector4_zero(void);                                                                // Get vector zero
vector4_t vector4_one(void);                                                                 // Get vector one
vector4_t vector4_add(vector4_t v1, vector4_t v2);                                           // Add two vectors
vector4_t vector4_add_value(vector4_t v, float add);                                         // Add value to vector components
vector4_t vector4_subtract(vector4_t v1, vector4_t v2);                                      // Substract vectors
vector4_t vector4_subtract_value(vector4_t v, float add);                                    // Substract value from vector components
float vector4_length(vector4_t v);                                                           // Vector length
float vector4_length_sqr(vector4_t v);                                                       // Vector square length
float vector4_dot_product(vector4_t v1, vector4_t v2);                                       // Vectors dot product
float vector4_distance(vector4_t v1, vector4_t v2);                                          // Calculate distance between two vectors
float vector4_distance_sqr(vector4_t v1, vector4_t v2);                                      // Calculate square distance between two vectors
vector4_t vector4_scale(vector4_t v, float scale);                                           // Scale vector components by value (multiply)
vector4_t vector4_multiply(vector4_t v1, vector4_t v2);                                      // Multiply vector by vector
vector4_t vector4_negate(vector4_t v);                                                     // Negate vector
vector4_t vector4_divide(vector4_t v1, vector4_t v2);                                        // Divide vector by vector
vector4_t vector4_normalize(vector4_t v);                                                  // Normalize provided vector
vector4_t vector4_min(vector4_t v1, vector4_t v2);                                           // Get min value for each pair of components
vector4_t vector4_max(vector4_t v1, vector4_t v2);                                           // Get max value for each pair of components
vector4_t vector4_lerp(vector4_t v1, vector4_t v2, float amount);                            // Calculate linear interpolation between two vectors
vector4_t vector4_move_towards(vector4_t v, vector4_t target, float maxDistance);            // Move Vector towards target
vector4_t vector4_invert(vector4_t v);                                                     // Invert the given vector
int vector4_equals(vector4_t p, vector4_t q);                                                // Check whether two given vectors are almost equal

// Matrix math
float matrix_determinant(matrix_t mat);                                                      // Compute matrix determinant
float matrix_trace(matrix_t mat);                                                            // Get the trace of the matrix (sum of the values along the diagonal)
matrix_t matrix_transpose(matrix_t mat);                                                     // Transposes provided matrix
matrix_t matrix_invert(matrix_t mat);                                                        // Invert provided matrix
matrix_t matrix_identity(void);                                                              // Get identity matrix
matrix_t matrix_add(matrix_t left, matrix_t right);                                          // Add two matrices
matrix_t matrix_subtract(matrix_t left, matrix_t right);                                     // Subtract two matrices (left - right)
matrix_t matrix_multiply(matrix_t left, matrix_t right);                                     // Get two matrix multiplication NOTE: When multiplying matrices... the order matters!
matrix_t matrix_multiply_value(matrix_t left, float value);                                  // Multiply matrix components by value
matrix_t matrix_translate(float x, float y, float z);                                        // Get translation matrix
matrix_t matrix_rotate(vector3_t axis, float angle);                                         // Create rotation matrix from axis and angle NOTE: Angle should be provided in radians
matrix_t matrix_rotate_x(float angle);                                                       // Get x-rotation matrix NOTE: Angle must be provided in radians
matrix_t matrix_rotate_y(float angle);                                                       // Get y-rotation matrix NOTE: Angle must be provided in radians
matrix_t matrix_rotate_z(float angle);                                                       // Get z-rotation matrix NOTE: Angle must be provided in radians
matrix_t matrix_rotate_xyz(vector3_t angle);                                                 // Get xyz-rotation matrix NOTE: Angle must be provided in radians
matrix_t matrix_rotate_zyx(vector3_t angle);                                                 // Get zyx-rotation matrix NOTE: Angle must be provided in radians
matrix_t matrix_scale(float x, float y, float z);                                            // Get scaling matrix
matrix_t matrix_frustum(double left, double right, double bottom, double top, double nearPlane, double farPlane); // Get perspective projection matrix
matrix_t matrix_perspective(double fovY, double aspect, double nearPlane, double farPlane);  // Get perspective projection matrix NOTE: Fovy angle must be provided in radians
matrix_t matrix_ortho(double left, double right, double bottom, double top, double nearPlane, double farPlane); // Get orthographic projection matrix
matrix_t matrix_look_at(vector3_t eye, vector3_t target, vector3_t up);                      // Get camera look-at matrix (view matrix)

// Quaternion math
quaternion_t quaternion_add(quaternion_t q1, quaternion_t q2);                               // Add two quaternions
quaternion_t quaternion_add_value(quaternion_t q, float add);                              // Add quaternion and float value
quaternion_t quaternion_subtract(quaternion_t q1, quaternion_t q2);                          // Subtract two quaternions
quaternion_t quaternion_subtract_value(quaternion_t q, float sub);                         // Subtract quaternion and float value
quaternion_t quaternion_identity(void);                                                  // Get identity quaternion
float quaternion_length(quaternion_t q);                                                     // Computes the length of a quaternion
quaternion_t quaternion_normalize(quaternion_t q);                                         // Normalize provided quaternion
quaternion_t quaternion_invert(quaternion_t q);                                            // Invert provided quaternion
quaternion_t quaternion_multiply(quaternion_t q1, quaternion_t q2);                          // Calculate two quaternion multiplication
quaternion_t quaternion_scale(quaternion_t q, float mul);                                  // Scale quaternion by float value
quaternion_t quaternion_divide(quaternion_t q1, quaternion_t q2);                            // Divide two quaternions
quaternion_t quaternion_lerp(quaternion_t q1, quaternion_t q2, float amount);                // Calculate linear interpolation between two quaternions
quaternion_t quaternion_nlerp(quaternion_t q1, quaternion_t q2, float amount);               // Calculate slerp-optimized interpolation between two quaternions
quaternion_t quaternion_slerp(quaternion_t q1, quaternion_t q2, float amount);               // Calculates spherical linear interpolation between two quaternions
quaternion_t quaternion_cubic_hermite_spline(quaternion_t q1, quaternion_t outTangent1, quaternion_t q2, quaternion_t inTangent2, float t); // Calculate quaternion cubic spline interpolation using Cubic Hermite Spline algorithm as described in the GLTF 2.0 specification: https://registry.khronos.org/glTF/specs/2.0/glTF-2.0.html#interpolation-cubic
quaternion_t quaternion_from_vector3_to_vector3(vector3_t from, vector3_t to);               // Calculate quaternion based on the rotation from one vector to another
quaternion_t quaternion_from_matrix(matrix_t mat);                                           // Get a quaternion for a given rotation matrix
matrix_t quaternion_to_matrix(quaternion_t q);                                               // Get a matrix for a given quaternion
quaternion_t quaternion_from_axis_angle(vector3_t axis, float angle);                        // Get rotation quaternion for an angle and axis NOTE: Angle must be provided in radians
void quaternion_to_axis_angle(quaternion_t q, vector3_t *outAxis, float *outAngle);          // Get the rotation angle and axis for a given quaternion
quaternion_t quaternion_from_euler(float pitch, float yaw, float roll);                      // Get the quaternion equivalent to Euler angles NOTE: Rotation order is ZYX
vector3_t quaternion_to_euler(quaternion_t q);                                               // Get the Euler angles equivalent to quaternion (roll, pitch, yaw) NOTE: Angles are returned in a Vector3 struct in radians
quaternion_t quaternion_transform(quaternion_t q, matrix_t mat);                           // Transform a quaternion given a transformation matrix
int quaternion_equals(quaternion_t p, quaternion_t q);                                       // Check whether two given quaternions are almost equal
matrix_t matrix_compose(vector3_t translation, quaternion_t rotation, vector3_t scale);      // Compose a transformation matrix from rotational, translational and scaling components
void matrix_decompose(matrix_t mat, vector3_t *translation, quaternion_t *rotation, vector3_t *scale); // Decompose a transformation matrix into its rotational, translational and scaling components and remove shear TODO: WARNING: Following raymath convention and make the function self-contained
