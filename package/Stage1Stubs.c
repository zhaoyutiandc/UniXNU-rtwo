/*
 * Moto X40 (rtwo) Stage-1 minimal macOS bring-up stubs.
 *
 * Strong no-op/zero definitions (not weak, avoiding arm64e chained-fixups)
 * for Stage-2 peripherals omitted from Stage-1 (Adreno 740, DPU9, Touch,
 * Backlight, Audio, Bluetooth, Wi-Fi, Camera, Keyboard, USB, Thermal, etc.).
 * These will be replaced piece-by-piece as each Moto X40 peripheral driver
 * is brought up in Stage-2.
 */
#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>

/* ---- Data / hook pointers / diagnostic counters ---- */
__attribute__((used)) uint32_t unixnu_kernel_stack_shift = 15;
void *arm64_platform_idle_enter_hook = 0;
void *arm64_platform_idle_resume_hook = 0;
void *arm64_platform_sleep_hook = 0;
void *native_adreno_bo_hook = 0;
void *native_adreno_tl = 0;
volatile uint32_t native_adreno_tl_cap = 0;
volatile uint32_t native_als_ev_stats[16] = {0};
volatile int32_t native_als_hid_stats[8] = {0};
char native_als_pkt_log[640] = {0};
volatile uint32_t native_backlight_bl_en[6] = {0};
volatile int32_t native_charge_thermal_stats[16] = {0};
volatile uint32_t native_cpufreq_count = 0;
void *native_cpufreq_ring = 0;
volatile uint32_t native_external_display_active = 0;
char native_fastrpc_misses[192] = {0};
volatile int32_t native_fastrpc_stats[16] = {0};
volatile uint32_t native_gpu_dcvs_extra[5] = {0};
volatile uint32_t native_gpu_ifpc[12] = {0};
volatile uint32_t native_gpu_llcc[16] = {0};
volatile uint32_t native_gpu_trace_enabled = 0;
volatile uint32_t native_keyboard_lid_closed = 0;
volatile int32_t native_tftp_stats[8] = {0};
volatile uint32_t native_touch_detect[3] = {0};
volatile int native_touch_error = 0;
volatile uint32_t native_touch_filter[5] = {0};
volatile uint32_t native_touch_frames = 0;
volatile uint32_t native_touch_report_count = 0;
void *native_touch_report_ring = 0;
uint8_t native_touch_snapshot[4096] = {0};
volatile uint32_t native_touch_snapshot_request = 0;
volatile uint32_t native_touch_snapshot_seq = 0;
volatile uint32_t native_touch_stage_done = 0;
volatile uint32_t native_touch_wake_diag[6] = {0};
volatile uint32_t native_wifi_aspm[6] = {0};
volatile uint32_t sheng_charge_limit_pct = 0;
volatile uint32_t sheng_idle_disallowed = 0;
volatile uint64_t sheng_idle_sigp_cleared = 0;
volatile uint64_t sheng_idle_sigp_refused = 0;
volatile uint32_t sheng_kb_backlight_level = 0;
volatile uint32_t sheng_led_mode = 0;
volatile uint32_t sheng_pm_settings_mask = 0;
void *sheng_pmu_fixup = 0;
volatile uint32_t sheng_power_mode = 0;
volatile int32_t sheng_power_policy_stats[4] = {0};
void *sheng_sb_wait_hook = 0;
uint64_t sheng_sb_wait_tid = 0;
volatile uint32_t sheng_system_sleeping = 0;
void *sheng_unnest_hook = 0;
void *sheng_user_exit_hook = 0;
void *sheng_user_fault_hook = 0;
volatile uint32_t sheng_wifi_sleep_off_enabled = 0;
volatile uint32_t sheng_wifi_sleep_stats[6] = {0};
volatile uint64_t vt_host_error_stage = 0;
volatile uint64_t vt_host_errors = 0;
volatile uint64_t vt_host_frames_dropped = 0;
volatile uint64_t vt_host_frames_in = 0;
volatile uint64_t vt_host_frames_out = 0;
volatile uint64_t vt_host_sessions = 0;
volatile uint64_t vt_paravirt_messages = 0;
volatile uint64_t vt_paravirt_opens = 0;
volatile uint64_t vt_paravirt_refused = 0;
volatile uint64_t vt_paravirt_stage = 0;

/* ---- Function stubs ---- */
void rtwo_ext_display_init_stub(void) __asm__("__GLOBAL__sub_I_ShengExternalDisplay.cpp");
void rtwo_ext_display_init_stub(void) {}

bool sheng_display_standby_wait_awake(void) { return true; }

#define STUB0(name) uint64_t name(void) { return 0; }

STUB0(native_adreno_arm_display_watch)
STUB0(native_adreno_both_rings_fences)
STUB0(native_adreno_disarm_display_watch)
STUB0(native_adreno_fences)
STUB0(native_adreno_fences_detail)
STUB0(native_adreno_register_display_wake)
STUB0(native_adreno_ring_done_lockfree)
STUB0(native_adreno_scanout_released)
STUB0(native_adreno_surface_fence)
STUB0(native_dpu_query_ubwc_surface)
STUB0(native_dpu_retain_ubwc_companion)
STUB0(native_dpu_set_scanout_slot)
STUB0(native_dpu_ubwc_companion_matches)
STUB0(native_dpu_ubwc_ready)
STUB0(native_gpu_role_thread)
STUB0(native_gpu_trace_record)
STUB0(native_gpu_trace_snapshot)
STUB0(native_hid_input_probe)
STUB0(native_touch_pin_level)
STUB0(native_touch_probe)
STUB0(nw_awdl_diag_rxcfg)
STUB0(nw_wifi_diag_summary)
STUB0(qcom_dwc3_format_diag)
STUB0(sheng_adsp_probe)
STUB0(sheng_audio_probe)
STUB0(sheng_backlight_display)
STUB0(sheng_backlight_probe)
STUB0(sheng_battery_charge_limit_refresh)
STUB0(sheng_battery_probe)
STUB0(sheng_bluetooth_probe)
STUB0(sheng_board_clock_probe)
STUB0(sheng_buttons_probe)
STUB0(sheng_camera_probe)
STUB0(sheng_cpufreq_bright_save_control)
STUB0(sheng_cpufreq_lut_snapshot_copy)
STUB0(sheng_cpufreq_panel_off_park_control)
STUB0(sheng_cpufreq_probe)
STUB0(sheng_cpufreq_snapshot_text)
STUB0(sheng_devauth_probe)
STUB0(sheng_display_standby_control)
STUB0(sheng_display_standby_diag_row)
STUB0(sheng_display_standby_mmio_ready)
STUB0(sheng_display_standby_notify)
STUB0(sheng_display_standby_probe)
STUB0(sheng_dp_control)
STUB0(sheng_dp_format_report)
STUB0(sheng_dp_probe)
STUB0(sheng_dpu9_backend_probe)
STUB0(sheng_dpu_probe)
STUB0(sheng_dpu_vblank_arm)
STUB0(sheng_dpu_vblank_last_abs)
STUB0(sheng_dpu_vblank_register)
STUB0(sheng_ethernet_probe)
STUB0(sheng_external_display_allocate)
STUB0(sheng_fingerprint_probe)
STUB0(sheng_fp_status_text)
STUB0(sheng_gpu_note_display_wait)
STUB0(sheng_gpu_pool_probe)
STUB0(sheng_gpu_power_probe)
STUB0(sheng_idle_enter)
STUB0(sheng_kb_backlight_apply)
STUB0(sheng_keyboard_probe)
STUB0(sheng_led_refresh)
STUB0(sheng_panel_power_control)
STUB0(sheng_panel_power_stats)
STUB0(sheng_power_policy_set_mode)
STUB0(sheng_sched_has_active_gpu_render)
STUB0(sheng_sleep_probe)
STUB0(sheng_thermal_level_probe)
STUB0(sheng_thermal_probe)
STUB0(sheng_touch_trace_freeze)
STUB0(sheng_usb_probe)
STUB0(sheng_video_probe)
STUB0(sheng_wifi_aspm_control)
STUB0(sheng_wifi_probe)
