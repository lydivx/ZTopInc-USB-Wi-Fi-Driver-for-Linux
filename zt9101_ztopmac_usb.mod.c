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
	{ 0x336b9c52, "proc_create_data" },
	{ 0x5e505530, "kthread_should_stop" },
	{ 0x2352b148, "timer_delete_sync" },
	{ 0xf9ad952b, "cfg80211_new_sta" },
	{ 0x87413543, "unregister_netdevice_queue" },
	{ 0x11f4259a, "_raw_spin_lock_irqsave" },
	{ 0x5af09d8b, "_raw_spin_lock" },
	{ 0x4505887c, "cfg80211_disconnected" },
	{ 0xd272d446, "__fentry__" },
	{ 0xd1d2c52c, "wake_up_process" },
	{ 0x4107becd, "proc_get_parent_data" },
	{ 0x31754220, "eth_type_trans" },
	{ 0x5a844b26, "__x86_indirect_thunk_rax" },
	{ 0xe776d600, "wiphy_new_nm" },
	{ 0xe8213e80, "_printk" },
	{ 0x875b983e, "cfg80211_ready_on_channel" },
	{ 0x5629a063, "strncasecmp" },
	{ 0xbd03ed67, "__ref_stack_chk_guard" },
	{ 0x41caa375, "usb_put_dev" },
	{ 0x95a13906, "usb_bulk_msg" },
	{ 0x0d382770, "usb_reset_device" },
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0x5af09d8b, "_raw_spin_unlock_bh" },
	{ 0x4621d63b, "wiphy_register" },
	{ 0xf64ac983, "__copy_overflow" },
	{ 0x9479a1e8, "strnlen" },
	{ 0x261245bd, "usb_get_dev" },
	{ 0xda0f3912, "cfg80211_put_bss" },
	{ 0x8b392808, "usb_submit_urb" },
	{ 0x86d206f6, "__SCT__WARN_trap" },
	{ 0x4517790c, "skb_queue_tail" },
	{ 0xaba03c60, "ieee80211_get_channel_khz" },
	{ 0x90a48d82, "__ubsan_handle_out_of_bounds" },
	{ 0x5c9888a2, "tasklet_kill" },
	{ 0x78bcab5c, "init_net" },
	{ 0x9043ca2a, "cfg80211_ibss_joined" },
	{ 0x39bf63c6, "skb_pull" },
	{ 0x630954b9, "__write_overflow_field" },
	{ 0x32feeafc, "mod_timer" },
	{ 0x38a4f384, "tasklet_init" },
	{ 0xbd03ed67, "random_kmalloc_seed" },
	{ 0xd7a59a65, "vmalloc_noprof" },
	{ 0x8bde85f0, "wiphy_apply_custom_regulatory" },
	{ 0x1a3bfc27, "proc_mkdir_data" },
	{ 0xbeb1d261, "destroy_workqueue" },
	{ 0x9aa6980d, "mutex_lock" },
	{ 0x39bf63c6, "skb_push" },
	{ 0x2435d559, "strncmp" },
	{ 0x79356eee, "usb_control_msg" },
	{ 0xf9ad952b, "cfg80211_del_sta_sinfo" },
	{ 0xa9b5840f, "wireless_send_event" },
	{ 0x22cb24f1, "const_current_task" },
	{ 0x97523dbc, "register_netdev" },
	{ 0xc609ff70, "strncpy" },
	{ 0x5c9888a2, "__tasklet_schedule" },
	{ 0x5a844b26, "__x86_indirect_thunk_r13" },
	{ 0x939738ad, "wiphy_unregister" },
	{ 0x513435da, "free_netdev" },
	{ 0x402db74e, "memcmp" },
	{ 0x5a4b8e1b, "kthread_stop" },
	{ 0x173ec8da, "sscanf" },
	{ 0x41fad08b, "usb_deregister" },
	{ 0x7c14ae9c, "down_trylock" },
	{ 0xe54e0a6b, "__fortify_panic" },
	{ 0x444885a7, "_raw_spin_unlock_irqrestore" },
	{ 0x513435da, "netif_tx_stop_all_queues" },
	{ 0x9e8f4a02, "netif_tx_wake_queue" },
	{ 0x9f3d39db, "default_llseek" },
	{ 0x7295b8c3, "ieee80211_freq_khz_to_channel" },
	{ 0x27683a56, "memset" },
	{ 0x5a844b26, "__x86_indirect_thunk_r10" },
	{ 0x19ec9a71, "param_ops_charp" },
	{ 0xef3a8a5c, "kernel_read" },
	{ 0xbeb1d261, "__flush_workqueue" },
	{ 0xd272d446, "__x86_return_thunk" },
	{ 0xb88570d6, "iwe_stream_add_point" },
	{ 0x092a35a2, "_copy_to_user" },
	{ 0x21a8dc8b, "netif_rx" },
	{ 0x4aa9535e, "__netdev_alloc_skb" },
	{ 0x888b8f57, "strcmp" },
	{ 0xa016a9cf, "skb_trim" },
	{ 0x7057d579, "mutex_trylock" },
	{ 0xbd03ed67, "USER_PTR_MAX" },
	{ 0xfd285498, "unregister_netdevice_notifier" },
	{ 0x058c185a, "jiffies" },
	{ 0x0c9b7a95, "kthread_create_on_node" },
	{ 0x8c4592c5, "seq_read" },
	{ 0xdd6830c7, "sprintf" },
	{ 0x82fd7238, "__ubsan_handle_shift_out_of_bounds" },
	{ 0x7ec472ba, "cpu_number" },
	{ 0x7ec472ba, "__preempt_count" },
	{ 0xf1de9e85, "vfree" },
	{ 0xf6d043fe, "cfg80211_rx_mgmt_ext" },
	{ 0xa5c7582d, "strsep" },
	{ 0x9aa6980d, "mutex_unlock" },
	{ 0x605469a0, "filp_close" },
	{ 0x34da7b7d, "remove_proc_entry" },
	{ 0x58fe484a, "__kmalloc_cache_noprof" },
	{ 0x353d4807, "usb_kill_urb" },
	{ 0x5cb46e6d, "validate_usercopy_range" },
	{ 0x3a07d208, "netif_carrier_off" },
	{ 0xfd285498, "register_netdevice_notifier" },
	{ 0x284d703c, "seq_printf" },
	{ 0x7c14ae9c, "down_interruptible" },
	{ 0xc01aafd2, "get_random_u32" },
	{ 0xc0fd1bce, "skb_clone" },
	{ 0x5af09d8b, "_raw_spin_lock_bh" },
	{ 0x3a07d208, "netif_carrier_on" },
	{ 0x9f3d39db, "vfs_llseek" },
	{ 0x5c9888a2, "__tasklet_hi_schedule" },
	{ 0x02ea55b1, "single_release" },
	{ 0x02f9bbf0, "timer_init_key" },
	{ 0xdf4bee3d, "alloc_workqueue_noprof" },
	{ 0xe4de56b4, "__ubsan_handle_load_invalid_value" },
	{ 0x43a349ca, "strlen" },
	{ 0x16ad2daa, "dev_kfree_skb_any_reason" },
	{ 0x9b32eeab, "single_open" },
	{ 0x296b9459, "strchr" },
	{ 0x5af09d8b, "_raw_spin_unlock" },
	{ 0xba1ea6b9, "cfg80211_connect_done" },
	{ 0xda0f3912, "cfg80211_unlink_bss" },
	{ 0x4f0a931f, "__cfg80211_get_bss" },
	{ 0x939738ad, "wiphy_free" },
	{ 0x67628f51, "msleep" },
	{ 0x12ca6142, "ktime_get_with_offset" },
	{ 0x88f79fc5, "kmalloc_caches" },
	{ 0x9aa6980d, "mutex_init_generic" },
	{ 0x40141aaf, "d_path" },
	{ 0x97523dbc, "register_netdevice" },
	{ 0xc39b4a99, "cfg80211_inform_bss_frame_data" },
	{ 0x5679eefc, "alloc_etherdev_mqs" },
	{ 0xc9cc4467, "filp_open" },
	{ 0xc1249a30, "strcpy" },
	{ 0x2f40a671, "usb_alloc_urb" },
	{ 0x0be4e7b5, "cfg80211_mgmt_tx_status_ext" },
	{ 0xd272d446, "yield" },
	{ 0xa61fd7aa, "__check_object_size" },
	{ 0x353d4807, "usb_free_urb" },
	{ 0x092a35a2, "_copy_from_user" },
	{ 0xe1b0a92a, "wait_for_completion_timeout" },
	{ 0x39bf63c6, "skb_put" },
	{ 0x1e9c2610, "iwe_stream_add_event" },
	{ 0x167c037f, "cfg80211_scan_done" },
	{ 0x534ed5f3, "__msecs_to_jiffies" },
	{ 0xd710adbf, "__kmalloc_noprof" },
	{ 0x40a621c5, "snprintf" },
	{ 0x62cbec20, "complete" },
	{ 0x49733ad6, "queue_work_on" },
	{ 0x513435da, "unregister_netdev" },
	{ 0xf6c64117, "cfg80211_remain_on_channel_expired" },
	{ 0xcd8b53b8, "skb_dequeue" },
	{ 0xc2ccdd1e, "__init_swait_queue_head" },
	{ 0xf78b0868, "usb_register_driver" },
	{ 0xd5c3f38c, "up" },
	{ 0x9a72f97a, "dev_alloc_name" },
	{ 0x2972d0db, "___pskb_trim" },
	{ 0xa53f4e29, "memcpy" },
	{ 0xcb8b6ec6, "kfree" },
	{ 0x64cdbc79, "module_layout" },
};

static const u32 ____version_ext_crcs[]
__used __section("__version_ext_crcs") = {
	0x336b9c52,
	0x5e505530,
	0x2352b148,
	0xf9ad952b,
	0x87413543,
	0x11f4259a,
	0x5af09d8b,
	0x4505887c,
	0xd272d446,
	0xd1d2c52c,
	0x4107becd,
	0x31754220,
	0x5a844b26,
	0xe776d600,
	0xe8213e80,
	0x875b983e,
	0x5629a063,
	0xbd03ed67,
	0x41caa375,
	0x95a13906,
	0x0d382770,
	0xd272d446,
	0x5af09d8b,
	0x4621d63b,
	0xf64ac983,
	0x9479a1e8,
	0x261245bd,
	0xda0f3912,
	0x8b392808,
	0x86d206f6,
	0x4517790c,
	0xaba03c60,
	0x90a48d82,
	0x5c9888a2,
	0x78bcab5c,
	0x9043ca2a,
	0x39bf63c6,
	0x630954b9,
	0x32feeafc,
	0x38a4f384,
	0xbd03ed67,
	0xd7a59a65,
	0x8bde85f0,
	0x1a3bfc27,
	0xbeb1d261,
	0x9aa6980d,
	0x39bf63c6,
	0x2435d559,
	0x79356eee,
	0xf9ad952b,
	0xa9b5840f,
	0x22cb24f1,
	0x97523dbc,
	0xc609ff70,
	0x5c9888a2,
	0x5a844b26,
	0x939738ad,
	0x513435da,
	0x402db74e,
	0x5a4b8e1b,
	0x173ec8da,
	0x41fad08b,
	0x7c14ae9c,
	0xe54e0a6b,
	0x444885a7,
	0x513435da,
	0x9e8f4a02,
	0x9f3d39db,
	0x7295b8c3,
	0x27683a56,
	0x5a844b26,
	0x19ec9a71,
	0xef3a8a5c,
	0xbeb1d261,
	0xd272d446,
	0xb88570d6,
	0x092a35a2,
	0x21a8dc8b,
	0x4aa9535e,
	0x888b8f57,
	0xa016a9cf,
	0x7057d579,
	0xbd03ed67,
	0xfd285498,
	0x058c185a,
	0x0c9b7a95,
	0x8c4592c5,
	0xdd6830c7,
	0x82fd7238,
	0x7ec472ba,
	0x7ec472ba,
	0xf1de9e85,
	0xf6d043fe,
	0xa5c7582d,
	0x9aa6980d,
	0x605469a0,
	0x34da7b7d,
	0x58fe484a,
	0x353d4807,
	0x5cb46e6d,
	0x3a07d208,
	0xfd285498,
	0x284d703c,
	0x7c14ae9c,
	0xc01aafd2,
	0xc0fd1bce,
	0x5af09d8b,
	0x3a07d208,
	0x9f3d39db,
	0x5c9888a2,
	0x02ea55b1,
	0x02f9bbf0,
	0xdf4bee3d,
	0xe4de56b4,
	0x43a349ca,
	0x16ad2daa,
	0x9b32eeab,
	0x296b9459,
	0x5af09d8b,
	0xba1ea6b9,
	0xda0f3912,
	0x4f0a931f,
	0x939738ad,
	0x67628f51,
	0x12ca6142,
	0x88f79fc5,
	0x9aa6980d,
	0x40141aaf,
	0x97523dbc,
	0xc39b4a99,
	0x5679eefc,
	0xc9cc4467,
	0xc1249a30,
	0x2f40a671,
	0x0be4e7b5,
	0xd272d446,
	0xa61fd7aa,
	0x353d4807,
	0x092a35a2,
	0xe1b0a92a,
	0x39bf63c6,
	0x1e9c2610,
	0x167c037f,
	0x534ed5f3,
	0xd710adbf,
	0x40a621c5,
	0x62cbec20,
	0x49733ad6,
	0x513435da,
	0xf6c64117,
	0xcd8b53b8,
	0xc2ccdd1e,
	0xf78b0868,
	0xd5c3f38c,
	0x9a72f97a,
	0x2972d0db,
	0xa53f4e29,
	0xcb8b6ec6,
	0x64cdbc79,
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
