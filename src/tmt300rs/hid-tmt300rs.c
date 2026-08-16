*** Begin Patch
*** Update File: src/tmt300rs/hid-tmt300rs.c
@@
-static __u8 *t300rs_wheel_fixup(struct hid_device *hdev, __u8 *rdesc,
-        unsigned int *rsize)
+static const __u8 *t300rs_wheel_fixup(struct hid_device *hdev, const __u8 *rdesc,
+        unsigned int *rsize)
 {
@@
-    return rdesc;
+    return rdesc;
 }
*** End Patch
