*** Begin Patch
*** Update File: src/tmtx/hid-tmtx.c
@@
-static __u8 *tx_wheel_fixup(struct hid_device *hdev, __u8 *rdesc,
-        unsigned int *rsize)
+static const __u8 *tx_wheel_fixup(struct hid_device *hdev, const __u8 *rdesc,
+        unsigned int *rsize)
 {
     rdesc = tx_pc_rdesc_fixed;
     *rsize = sizeof(tx_pc_rdesc_fixed);
     return rdesc;
 }
*** End Patch
