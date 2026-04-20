/*
 * Program: BF1942_r.exe
 * Function: FUN_004d09ca
 * Entry: 004d09ca
 * Naming: address-based
 */


undefined4
FUN_004d09ca(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined **ppuVar1;
  u_short uVar2;
  u_long uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined **in_ECX;
  sockaddr local_28;
  int local_18;
  int local_14;
  int local_10;
  undefined **local_c;
  SOCKET local_8;
  
  if (in_ECX != (undefined **)0x0) {
    *in_ECX = (undefined *)0x0;
  }
  local_c = in_ECX;
  FUN_004c778c();
  local_8 = socket(2,2,0x11);
  if (local_8 == 0xffffffff) {
    return 1;
  }
  local_10 = param_1 + 100;
  if ((int)param_1 < local_10) {
    do {
      FUN_004cfe56(param_1);
      uVar3 = htonl(0x7f000001);
      if (CONCAT22(local_28.sa_data._4_2_,local_28.sa_data._2_2_) == uVar3) {
        local_28.sa_data[2] = '\0';
        local_28.sa_data[3] = '\0';
        local_28.sa_data[4] = '\0';
        local_28.sa_data[5] = '\0';
      }
      local_14 = bind(local_8,&local_28,0x10);
      if (local_14 == 0) goto LAB_004d0a4d;
      param_1 = param_1 + 1;
    } while ((int)param_1 < local_10);
  }
  if (local_14 == 0) {
LAB_004d0a4d:
    if (param_1 == 0) {
      local_18 = 0x10;
      iVar4 = getsockname(local_8,&local_28,&local_18);
      if (iVar4 != 0) goto LAB_004d0a6e;
      uVar2 = ntohs(local_28.sa_data._0_2_);
      param_1 = (uint)uVar2;
    }
    ppuVar1 = local_c;
    FUN_004cfd50(param_1,local_8,local_8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (ppuVar1 == (undefined **)0x0) {
      local_c = &PTR_DAT_00bfc564;
    }
    FUN_004cfe56(0x6cfc);
    uVar5 = 0;
  }
  else {
LAB_004d0a6e:
    uVar5 = 2;
  }
  return uVar5;
}


