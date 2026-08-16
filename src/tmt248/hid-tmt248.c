*** Begin Patch
*** Update File: src/tmt248/hid-tmt248.c
@@
-static __u8 *t248_wheel_fixup(struct hid_device *hdev, __u8 *rdesc,
-        unsigned int *rsize)
+static const __u8 *t248_wheel_fixup(struct hid_device *hdev, const __u8 *rdesc,
+        unsigned int *rsize)
 {
     rdesc = t248_pc_rdesc_fixed;
     *rsize = sizeof(t248_pc_rdesc_fixed);
     return rdesc;
 }
*** End Patch
