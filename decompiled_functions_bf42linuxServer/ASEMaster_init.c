// Original: ASEMaster_init
// Cleaned: ASEMaster::init
// Address: 0x081118D0


uint ASEMaster_init(int param_1)

{
  uint uVar1;
  
  masteraddr._4_4_ = 0;
  masteraddr._8_4_ = 0;
  masteraddr._12_4_ = 0;
  masteraddr._0_4_ = 0xfc6c0002;
  masteraddr._4_4_ = resolve("master.udpsoft.com");
  initialized = (uint)(masteraddr._4_4_ != -1);
  uVar1 = 0;
  if (initialized != 0) {
    if ((param_1 != 0) && (sock == -1)) {
      sock = socket(2,2,0);
      if (sock == -1) {
        initialized = 0;
      }
    }
    masterreportinterval = 5;
    uVar1 = initialized;
  }
  return uVar1;
}

