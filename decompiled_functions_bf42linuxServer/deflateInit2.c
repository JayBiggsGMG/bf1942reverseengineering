// Original: deflateInit2_
// Cleaned: deflateInit2
// Address: 0x080FB600


undefined4
deflateInit2_(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,char *param_7,
             int param_8)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  uint local_24;
  int local_14;
  
  local_14 = param_2;
  if (((param_7 == (char *)0x0) || (*param_7 != *my_version_0)) || (param_8 != 0x38)) {
    uVar2 = 0xfffffffa;
  }
  else {
    uVar2 = 0xfffffffe;
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      if (*(int *)(param_1 + 0x20) == 0) {
        *(code **)(param_1 + 0x20) = zcalloc;
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      if (*(int *)(param_1 + 0x24) == 0) {
        *(code **)(param_1 + 0x24) = zcfree;
      }
      if (param_2 == -1) {
        local_14 = 6;
      }
      bVar5 = param_4 < 0;
      if (bVar5) {
        param_4 = -param_4;
      }
      local_24 = (uint)bVar5;
      if ((((param_5 - 1U < 9) && (param_3 == 8)) &&
          ((7 < param_4 && ((param_4 < 0x10 && (-1 < local_14)))))) &&
         ((local_14 < 10 && ((-1 < param_6 && (param_6 < 3)))))) {
        piVar3 = (int *)(**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x16b8,8);
        uVar2 = 0xfffffffc;
        if (piVar3 != (int *)0x0) {
          *(int **)(param_1 + 0x1c) = piVar3;
          piVar3[6] = local_24;
          piVar3[10] = param_4;
          *piVar3 = param_1;
          iVar4 = 1 << ((byte)param_4 & 0x1f);
          piVar3[9] = iVar4;
          piVar3[0xb] = iVar4 + -1;
          piVar3[0x12] = param_5 + 7;
          iVar4 = 1 << ((byte)(param_5 + 7) & 0x1f);
          piVar3[0x11] = iVar4;
          piVar3[0x13] = iVar4 + -1;
          piVar3[0x14] = (param_5 + 9U) / 3;
          iVar4 = (**(code **)(param_1 + 0x20))
                            (*(undefined4 *)(param_1 + 0x28),piVar3[9],2,
                             (param_5 + 9U) * -0x55555555);
          piVar3[0xc] = iVar4;
          iVar4 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar3[9],2);
          piVar3[0xe] = iVar4;
          iVar4 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar3[0x11],2);
          piVar3[0xf] = iVar4;
          piVar3[0x5a5] = 1 << ((char)param_5 + 6U & 0x1f);
          iVar4 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar3[0x5a5],4);
          uVar1 = piVar3[0x5a5];
          piVar3[2] = iVar4;
          piVar3[3] = uVar1 * 4;
          if ((((piVar3[0xc] != 0) && (piVar3[0xe] != 0)) && (piVar3[0xf] != 0)) && (iVar4 != 0)) {
            piVar3[0x5a7] = (uVar1 & 0xfffffffe) + iVar4;
            piVar3[0x20] = param_6;
            piVar3[0x5a4] = uVar1 * 3 + iVar4;
            piVar3[0x1f] = local_14;
            *(undefined1 *)((int)piVar3 + 0x1d) = 8;
            uVar2 = deflateReset();
            return uVar2;
          }
          *(undefined4 *)(param_1 + 0x18) = z_errmsg._24_4_;
          deflateEnd(param_1);
          uVar2 = 0xfffffffc;
        }
      }
      else {
        uVar2 = 0xfffffffe;
      }
    }
  }
  return uVar2;
}

