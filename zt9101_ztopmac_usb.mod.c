#include <linux/module.h>
#include <linux/export-internal.h>
#include <linux/compiler.h>

MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};



static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0x087ebb07, "proc_create_data" },
	{ 0x5e505530, "kthread_should_stop" },
	{ 0x2352b148, "timer_delete_sync" },
	{ 0x8f9e348b, "cfg80211_new_sta" },
	{ 0x71f35d63, "unregister_netdevice_queue" },
	{ 0x11f4259a, "_raw_spin_lock_irqsave" },
	{ 0x5af09d8b, "_raw_spin_lock" },
	{ 0x838e168c, "cfg80211_disconnected" },
	{ 0xd272d446, "__fentry__" },
	{ 0x1a1850a6, "wake_up_process" },
	{ 0xddba1913, "proc_get_parent_data" },
	{ 0x341fcfe3, "eth_type_trans" },
	{ 0x5a844b26, "__x86_indirect_thunk_rax" },
	{ 0xbcd24a15, "wiphy_new_nm" },
	{ 0xe8213e80, "_printk" },
	{ 0x672e6cbd, "cfg80211_ready_on_channel" },
	{ 0x5629a063, "strncasecmp" },
	{ 0xbd03ed67, "__ref_stack_chk_guard" },
	{ 0x7faab669, "usb_put_dev" },
	{ 0x7920df79, "usb_bulk_msg" },
	{ 0x31ed8402, "usb_reset_device" },
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0x5af09d8b, "_raw_spin_unlock_bh" },
	{ 0xf109de79, "wiphy_register" },
	{ 0xf64ac983, "__copy_overflow" },
	{ 0x9479a1e8, "strnlen" },
	{ 0x836a1291, "usb_get_dev" },
	{ 0x92e1f5a5, "cfg80211_put_bss" },
	{ 0x114e5fc5, "usb_submit_urb" },
	{ 0x86d206f6, "__SCT__WARN_trap" },
	{ 0xf3010e92, "skb_queue_tail" },
	{ 0x6b7fc9e4, "ieee80211_get_channel_khz" },
	{ 0x90a48d82, "__ubsan_handle_out_of_bounds" },
	{ 0x5c9888a2, "tasklet_kill" },
	{ 0x74b2ea48, "init_net" },
	{ 0xd1a5e629, "cfg80211_ibss_joined" },
	{ 0x5b3c15e1, "skb_pull" },
	{ 0x630954b9, "__write_overflow_field" },
	{ 0x32feeafc, "mod_timer" },
	{ 0x38a4f384, "tasklet_init" },
	{ 0xbd03ed67, "random_kmalloc_seed" },
	{ 0xd7a59a65, "vmalloc_noprof" },
	{ 0xa8a2fbb9, "wiphy_apply_custom_regulatory" },
	{ 0xaf56956c, "proc_mkdir_data" },
	{ 0xbeb1d261, "destroy_workqueue" },
	{ 0x9aa6980d, "mutex_lock" },
	{ 0x5b3c15e1, "skb_push" },
	{ 0x2435d559, "strncmp" },
	{ 0x98fba01b, "usb_control_msg" },
	{ 0x8f9e348b, "cfg80211_del_sta_sinfo" },
	{ 0xf3c0cb81, "wireless_send_event" },
	{ 0x0b6c7ccc, "const_current_task" },
	{ 0x6d5c21ce, "register_netdev" },
	{ 0xc609ff70, "strncpy" },
	{ 0x5c9888a2, "__tasklet_schedule" },
	{ 0x5a844b26, "__x86_indirect_thunk_r13" },
	{ 0x3ab31330, "wiphy_unregister" },
	{ 0x33a28920, "free_netdev" },
	{ 0x402db74e, "memcmp" },
	{ 0xf0e32abb, "kthread_stop" },
	{ 0x173ec8da, "sscanf" },
	{ 0x6236f806, "usb_deregister" },
	{ 0x7c14ae9c, "down_trylock" },
	{ 0xe54e0a6b, "__fortify_panic" },
	{ 0x444885a7, "_raw_spin_unlock_irqrestore" },
	{ 0x33a28920, "netif_tx_stop_all_queues" },
	{ 0xef3c3bb3, "netif_tx_wake_queue" },
	{ 0x24475c71, "default_llseek" },
	{ 0x7295b8c3, "ieee80211_freq_khz_to_channel" },
	{ 0x27683a56, "memset" },
	{ 0x5a844b26, "__x86_indirect_thunk_r10" },
	{ 0x67f7faf9, "param_ops_charp" },
	{ 0xa71ad0ae, "kernel_read" },
	{ 0xbeb1d261, "__flush_workqueue" },
	{ 0xd272d446, "__x86_return_thunk" },
	{ 0xb88570d6, "iwe_stream_add_point" },
	{ 0x092a35a2, "_copy_to_user" },
	{ 0x4a2727f5, "netif_rx" },
	{ 0xf5c93397, "__netdev_alloc_skb" },
	{ 0x888b8f57, "strcmp" },
	{ 0x849e9cd4, "skb_trim" },
	{ 0x7057d579, "mutex_trylock" },
	{ 0xbd03ed67, "USER_PTR_MAX" },
	{ 0xfd285498, "unregister_netdevice_notifier" },
	{ 0x058c185a, "jiffies" },
	{ 0x22d465ac, "kthread_create_on_node" },
	{ 0x7a093393, "seq_read" },
	{ 0xdd6830c7, "sprintf" },
	{ 0x82fd7238, "__ubsan_handle_shift_out_of_bounds" },
	{ 0x7ec472ba, "cpu_number" },
	{ 0x7ec472ba, "__preempt_count" },
	{ 0xf1de9e85, "vfree" },
	{ 0xe4f4896f, "cfg80211_rx_mgmt_ext" },
	{ 0xa5c7582d, "strsep" },
	{ 0x9aa6980d, "mutex_unlock" },
	{ 0xc3fc2dda, "filp_close" },
	{ 0x41f257d3, "remove_proc_entry" },
	{ 0x6eb0b5bc, "__kmalloc_cache_noprof" },
	{ 0xa67e5a32, "usb_kill_urb" },
	{ 0x5cb46e6d, "validate_usercopy_range" },
	{ 0x6e4a9e1d, "netif_carrier_off" },
	{ 0xfd285498, "register_netdevice_notifier" },
	{ 0x06396bec, "seq_printf" },
	{ 0x7c14ae9c, "down_interruptible" },
	{ 0xc01aafd2, "get_random_u32" },
	{ 0x3dcd81b8, "skb_clone" },
	{ 0x5af09d8b, "_raw_spin_lock_bh" },
	{ 0x6e4a9e1d, "netif_carrier_on" },
	{ 0x24475c71, "vfs_llseek" },
	{ 0x5c9888a2, "__tasklet_hi_schedule" },
	{ 0x4a5d601e, "single_release" },
	{ 0x02f9bbf0, "timer_init_key" },
	{ 0xdf4bee3d, "alloc_workqueue_noprof" },
	{ 0xe4de56b4, "__ubsan_handle_load_invalid_value" },
	{ 0x43a349ca, "strlen" },
	{ 0x7a90d88b, "dev_kfree_skb_any_reason" },
	{ 0x25596857, "single_open" },
	{ 0x296b9459, "strchr" },
	{ 0x5af09d8b, "_raw_spin_unlock" },
	{ 0xc95f0778, "cfg80211_connect_done" },
	{ 0x92e1f5a5, "cfg80211_unlink_bss" },
	{ 0x75b05fb1, "__cfg80211_get_bss" },
	{ 0x3ab31330, "wiphy_free" },
	{ 0x67628f51, "msleep" },
	{ 0x12ca6142, "ktime_get_with_offset" },
	{ 0x2dcfc42e, "kmalloc_caches" },
	{ 0x9aa6980d, "mutex_init_generic" },
	{ 0x00454bf7, "d_path" },
	{ 0x6d5c21ce, "register_netdevice" },
	{ 0x13913449, "cfg80211_inform_bss_frame_data" },
	{ 0xe71a7694, "alloc_etherdev_mqs" },
	{ 0xec904add, "filp_open" },
	{ 0xc1249a30, "strcpy" },
	{ 0x8a0c4119, "usb_alloc_urb" },
	{ 0x4ff52f1c, "cfg80211_mgmt_tx_status_ext" },
	{ 0xd272d446, "yield" },
	{ 0xa61fd7aa, "__check_object_size" },
	{ 0xa67e5a32, "usb_free_urb" },
	{ 0x092a35a2, "_copy_from_user" },
	{ 0xe1b0a92a, "wait_for_completion_timeout" },
	{ 0x5b3c15e1, "skb_put" },
	{ 0x1e9c2610, "iwe_stream_add_event" },
	{ 0x953c878e, "cfg80211_scan_done" },
	{ 0x534ed5f3, "__msecs_to_jiffies" },
	{ 0xd710adbf, "__kmalloc_noprof" },
	{ 0x40a621c5, "snprintf" },
	{ 0x62cbec20, "complete" },
	{ 0x49733ad6, "queue_work_on" },
	{ 0x33a28920, "unregister_netdev" },
	{ 0xfd27e2f9, "cfg80211_remain_on_channel_expired" },
	{ 0xfb26cabf, "skb_dequeue" },
	{ 0xc2ccdd1e, "__init_swait_queue_head" },
	{ 0x90dfccda, "usb_register_driver" },
	{ 0xd5c3f38c, "up" },
	{ 0x52a7f4bc, "dev_alloc_name" },
	{ 0x372dbd4f, "___pskb_trim" },
	{ 0xa53f4e29, "memcpy" },
	{ 0xcb8b6ec6, "kfree" },
	{ 0x80fa37a5, "module_layout" },
};

static const u32 ____version_ext_crcs[]
__used __section("__version_ext_crcs") = {
	0x087ebb07,
	0x5e505530,
	0x2352b148,
	0x8f9e348b,
	0x71f35d63,
	0x11f4259a,
	0x5af09d8b,
	0x838e168c,
	0xd272d446,
	0x1a1850a6,
	0xddba1913,
	0x341fcfe3,
	0x5a844b26,
	0xbcd24a15,
	0xe8213e80,
	0x672e6cbd,
	0x5629a063,
	0xbd03ed67,
	0x7faab669,
	0x7920df79,
	0x31ed8402,
	0xd272d446,
	0x5af09d8b,
	0xf109de79,
	0xf64ac983,
	0x9479a1e8,
	0x836a1291,
	0x92e1f5a5,
	0x114e5fc5,
	0x86d206f6,
	0xf3010e92,
	0x6b7fc9e4,
	0x90a48d82,
	0x5c9888a2,
	0x74b2ea48,
	0xd1a5e629,
	0x5b3c15e1,
	0x630954b9,
	0x32feeafc,
	0x38a4f384,
	0xbd03ed67,
	0xd7a59a65,
	0xa8a2fbb9,
	0xaf56956c,
	0xbeb1d261,
	0x9aa6980d,
	0x5b3c15e1,
	0x2435d559,
	0x98fba01b,
	0x8f9e348b,
	0xf3c0cb81,
	0x0b6c7ccc,
	0x6d5c21ce,
	0xc609ff70,
	0x5c9888a2,
	0x5a844b26,
	0x3ab31330,
	0x33a28920,
	0x402db74e,
	0xf0e32abb,
	0x173ec8da,
	0x6236f806,
	0x7c14ae9c,
	0xe54e0a6b,
	0x444885a7,
	0x33a28920,
	0xef3c3bb3,
	0x24475c71,
	0x7295b8c3,
	0x27683a56,
	0x5a844b26,
	0x67f7faf9,
	0xa71ad0ae,
	0xbeb1d261,
	0xd272d446,
	0xb88570d6,
	0x092a35a2,
	0x4a2727f5,
	0xf5c93397,
	0x888b8f57,
	0x849e9cd4,
	0x7057d579,
	0xbd03ed67,
	0xfd285498,
	0x058c185a,
	0x22d465ac,
	0x7a093393,
	0xdd6830c7,
	0x82fd7238,
	0x7ec472ba,
	0x7ec472ba,
	0xf1de9e85,
	0xe4f4896f,
	0xa5c7582d,
	0x9aa6980d,
	0xc3fc2dda,
	0x41f257d3,
	0x6eb0b5bc,
	0xa67e5a32,
	0x5cb46e6d,
	0x6e4a9e1d,
	0xfd285498,
	0x06396bec,
	0x7c14ae9c,
	0xc01aafd2,
	0x3dcd81b8,
	0x5af09d8b,
	0x6e4a9e1d,
	0x24475c71,
	0x5c9888a2,
	0x4a5d601e,
	0x02f9bbf0,
	0xdf4bee3d,
	0xe4de56b4,
	0x43a349ca,
	0x7a90d88b,
	0x25596857,
	0x296b9459,
	0x5af09d8b,
	0xc95f0778,
	0x92e1f5a5,
	0x75b05fb1,
	0x3ab31330,
	0x67628f51,
	0x12ca6142,
	0x2dcfc42e,
	0x9aa6980d,
	0x00454bf7,
	0x6d5c21ce,
	0x13913449,
	0xe71a7694,
	0xec904add,
	0xc1249a30,
	0x8a0c4119,
	0x4ff52f1c,
	0xd272d446,
	0xa61fd7aa,
	0xa67e5a32,
	0x092a35a2,
	0xe1b0a92a,
	0x5b3c15e1,
	0x1e9c2610,
	0x953c878e,
	0x534ed5f3,
	0xd710adbf,
	0x40a621c5,
	0x62cbec20,
	0x49733ad6,
	0x33a28920,
	0xfd27e2f9,
	0xfb26cabf,
	0xc2ccdd1e,
	0x90dfccda,
	0xd5c3f38c,
	0x52a7f4bc,
	0x372dbd4f,
	0xa53f4e29,
	0xcb8b6ec6,
	0x80fa37a5,
};
static const char ____version_ext_names[]
__used __section("__version_ext_names") =
	"proc_create_data\0"
	"kthread_should_stop\0"
	"timer_delete_sync\0"
	"cfg80211_new_sta\0"
	"unregister_netdevice_queue\0"
	"_raw_spin_lock_irqsave\0"
	"_raw_spin_lock\0"
	"cfg80211_disconnected\0"
	"__fentry__\0"
	"wake_up_process\0"
	"proc_get_parent_data\0"
	"eth_type_trans\0"
	"__x86_indirect_thunk_rax\0"
	"wiphy_new_nm\0"
	"_printk\0"
	"cfg80211_ready_on_channel\0"
	"strncasecmp\0"
	"__ref_stack_chk_guard\0"
	"usb_put_dev\0"
	"usb_bulk_msg\0"
	"usb_reset_device\0"
	"__stack_chk_fail\0"
	"_raw_spin_unlock_bh\0"
	"wiphy_register\0"
	"__copy_overflow\0"
	"strnlen\0"
	"usb_get_dev\0"
	"cfg80211_put_bss\0"
	"usb_submit_urb\0"
	"__SCT__WARN_trap\0"
	"skb_queue_tail\0"
	"ieee80211_get_channel_khz\0"
	"__ubsan_handle_out_of_bounds\0"
	"tasklet_kill\0"
	"init_net\0"
	"cfg80211_ibss_joined\0"
	"skb_pull\0"
	"__write_overflow_field\0"
	"mod_timer\0"
	"tasklet_init\0"
	"random_kmalloc_seed\0"
	"vmalloc_noprof\0"
	"wiphy_apply_custom_regulatory\0"
	"proc_mkdir_data\0"
	"destroy_workqueue\0"
	"mutex_lock\0"
	"skb_push\0"
	"strncmp\0"
	"usb_control_msg\0"
	"cfg80211_del_sta_sinfo\0"
	"wireless_send_event\0"
	"const_current_task\0"
	"register_netdev\0"
	"strncpy\0"
	"__tasklet_schedule\0"
	"__x86_indirect_thunk_r13\0"
	"wiphy_unregister\0"
	"free_netdev\0"
	"memcmp\0"
	"kthread_stop\0"
	"sscanf\0"
	"usb_deregister\0"
	"down_trylock\0"
	"__fortify_panic\0"
	"_raw_spin_unlock_irqrestore\0"
	"netif_tx_stop_all_queues\0"
	"netif_tx_wake_queue\0"
	"default_llseek\0"
	"ieee80211_freq_khz_to_channel\0"
	"memset\0"
	"__x86_indirect_thunk_r10\0"
	"param_ops_charp\0"
	"kernel_read\0"
	"__flush_workqueue\0"
	"__x86_return_thunk\0"
	"iwe_stream_add_point\0"
	"_copy_to_user\0"
	"netif_rx\0"
	"__netdev_alloc_skb\0"
	"strcmp\0"
	"skb_trim\0"
	"mutex_trylock\0"
	"USER_PTR_MAX\0"
	"unregister_netdevice_notifier\0"
	"jiffies\0"
	"kthread_create_on_node\0"
	"seq_read\0"
	"sprintf\0"
	"__ubsan_handle_shift_out_of_bounds\0"
	"cpu_number\0"
	"__preempt_count\0"
	"vfree\0"
	"cfg80211_rx_mgmt_ext\0"
	"strsep\0"
	"mutex_unlock\0"
	"filp_close\0"
	"remove_proc_entry\0"
	"__kmalloc_cache_noprof\0"
	"usb_kill_urb\0"
	"validate_usercopy_range\0"
	"netif_carrier_off\0"
	"register_netdevice_notifier\0"
	"seq_printf\0"
	"down_interruptible\0"
	"get_random_u32\0"
	"skb_clone\0"
	"_raw_spin_lock_bh\0"
	"netif_carrier_on\0"
	"vfs_llseek\0"
	"__tasklet_hi_schedule\0"
	"single_release\0"
	"timer_init_key\0"
	"alloc_workqueue_noprof\0"
	"__ubsan_handle_load_invalid_value\0"
	"strlen\0"
	"dev_kfree_skb_any_reason\0"
	"single_open\0"
	"strchr\0"
	"_raw_spin_unlock\0"
	"cfg80211_connect_done\0"
	"cfg80211_unlink_bss\0"
	"__cfg80211_get_bss\0"
	"wiphy_free\0"
	"msleep\0"
	"ktime_get_with_offset\0"
	"kmalloc_caches\0"
	"mutex_init_generic\0"
	"d_path\0"
	"register_netdevice\0"
	"cfg80211_inform_bss_frame_data\0"
	"alloc_etherdev_mqs\0"
	"filp_open\0"
	"strcpy\0"
	"usb_alloc_urb\0"
	"cfg80211_mgmt_tx_status_ext\0"
	"yield\0"
	"__check_object_size\0"
	"usb_free_urb\0"
	"_copy_from_user\0"
	"wait_for_completion_timeout\0"
	"skb_put\0"
	"iwe_stream_add_event\0"
	"cfg80211_scan_done\0"
	"__msecs_to_jiffies\0"
	"__kmalloc_noprof\0"
	"snprintf\0"
	"complete\0"
	"queue_work_on\0"
	"unregister_netdev\0"
	"cfg80211_remain_on_channel_expired\0"
	"skb_dequeue\0"
	"__init_swait_queue_head\0"
	"usb_register_driver\0"
	"up\0"
	"dev_alloc_name\0"
	"___pskb_trim\0"
	"memcpy\0"
	"kfree\0"
	"module_layout\0"
;

MODULE_INFO(depends, "cfg80211");

MODULE_ALIAS("usb:v350Bp9101d*dc*dsc*dp*icFFiscFFipFFin*");
MODULE_ALIAS("usb:v2310p9086d*dc*dsc*dp*icFFiscFFipFFin*");
MODULE_ALIAS("usb:v350Bp9086d*dc*dsc*dp*icFFiscFFipFFin*");
MODULE_ALIAS("usb:v350Bp9106d*dc*dsc*dp*icFFiscFFipFFin*");

MODULE_INFO(srcversion, "1F06B1987476E33BFA590D2");
