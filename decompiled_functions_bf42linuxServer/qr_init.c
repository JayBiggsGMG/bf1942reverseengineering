// Original: qr_init
// Cleaned: qr::init
// Address: 0x08115590


undefined4
qr_init(undefined **param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
       undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
       undefined4 param_10)

{
  ushort uVar1;
  int __fd;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  socklen_t local_30;
  sockaddr local_2c;
  
  if (param_1 != (undefined **)0x0) {
    *param_1 = (undefined *)0x0;
  }
  SocketStartUp();
  __fd = socket(2,2,0x11);
  uVar4 = 1;
  if (__fd != -1) {
    iVar3 = param_3 + 100;
    do {
      get_sockaddrin(param_2,param_3,&local_2c,0);
      local_2c.sa_data._2_4_ = local_2c.sa_data._2_4_ & (local_2c.sa_data._2_4_ == 0x100007f) - 1;
      uVar2 = bind(__fd,&local_2c,0x10);
      if (uVar2 == 0) goto LAB_08115622;
      param_3 = param_3 + 1;
    } while ((int)param_3 < iVar3);
    uVar4 = 2;
    if (uVar2 == 0) {
LAB_08115622:
      if (param_3 == 0) {
        local_30 = 0x10;
        iVar3 = getsockname(__fd,&local_2c,&local_30);
        if (iVar3 != 0) {
          return 2;
        }
        uVar1 = (ushort)local_2c.sa_data._0_2_ >> 8 | local_2c.sa_data._0_2_ << 8;
        uVar2 = (uint)uVar1;
        param_3 = (uint)uVar1;
      }
      init_qrec(param_1,param_3,__fd,__fd,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                uVar2);
      if (param_1 == (undefined **)0x0) {
        param_1 = &current_rec;
      }
      uVar4 = do_connect(__fd,qr_hostname,0x6cfc,*param_1 + 0xec);
    }
  }
  return uVar4;
}

