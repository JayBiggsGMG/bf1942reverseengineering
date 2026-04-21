// Original: gcd_init_qr
// Cleaned: init::qr
// Address: 0x08114300


void gcd_init_qr(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    param_1 = &static_rec;
  }
  sock = *param_1;
  param_1[0x3f] = cdkey_process_buf;
  valaddr._8_4_ = 0;
  valaddr._12_4_ = 0;
  localport = 0xffff;
  valaddr._4_4_ = param_1[0x3c];
  valaddr._0_4_ = 0xd6740002;
  gcd_init_common();
  return;
}

