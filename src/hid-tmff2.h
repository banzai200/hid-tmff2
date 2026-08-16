*** Begin Patch
*** Update File: src/hid-tmff2.h
@@
-    int (*set_autocenter)(void *data, uint16_t autocenter);
-    __u8 *(*wheel_fixup)(struct hid_device *hdev, __u8 *rdesc, unsigned int *rsize);
+    int (*set_autocenter)(void *data, uint16_t autocenter);
+    const __u8 *(*wheel_fixup)(struct hid_device *hdev, const __u8 *rdesc, unsigned int *rsize);
*** End Patch
