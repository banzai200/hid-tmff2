*** Begin Patch
*** Update File: src/hid-tmff2.c
@@
-#if LINUX_VERSION_CODE < KERNEL_VERSION(6,12,0)
-static __u8 *tmff2_report_fixup(struct hid_device *hdev, __u8 *rdesc,
-        unsigned int *rsize)
-#else
-static const __u8 *tmff2_report_fixup(struct hid_device *hdev, __u8 *rdesc,
-        unsigned int *rsize)
-#endif
+#if LINUX_VERSION_CODE < KERNEL_VERSION(6,12,0)
+static __u8 *tmff2_report_fixup(struct hid_device *hdev, __u8 *rdesc,
+        unsigned int *rsize)
+#else
+static const __u8 *tmff2_report_fixup(struct hid_device *hdev, const __u8 *rdesc,
+        unsigned int *rsize)
+#endif
 {
     struct tmff2_device_entry *tmff2 = tmff2_from_hdev(hdev);
@@
-    if (tmff2->wheel_fixup)
-        return tmff2->wheel_fixup(hdev, rdesc, rsize);
+    if (tmff2->wheel_fixup)
+        return tmff2->wheel_fixup(hdev, rdesc, rsize);
*** End Patch
