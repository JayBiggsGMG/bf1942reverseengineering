// Original: deflate
// Cleaned: deflate
// Address: 0x080FBBC0


uint deflate(int *param_1,int param_2)

{
  undefined4 *puVar1;
  void *__s;
  int iVar2;
  uint uVar3;
  size_t extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  size_t __n;
  size_t sVar5;
  uint local_20;
  
  if ((((param_1 == (int *)0x0) || (puVar1 = (undefined4 *)param_1[7], puVar1 == (undefined4 *)0x0))
      || (4 < param_2)) || (param_2 < 0)) {
    return 0xfffffffe;
  }
  if (((param_1[3] == 0) || ((*param_1 == 0 && (param_1[1] != 0)))) ||
     ((puVar1[1] == 0x29a && (param_2 != 4)))) {
    param_1[6] = z_errmsg._16_4_;
    return 0xfffffffe;
  }
  if (param_1[4] == 0) {
LAB_080fbd93:
    param_1[6] = z_errmsg._28_4_;
    return 0xfffffffb;
  }
  iVar4 = puVar1[8];
  *puVar1 = param_1;
  puVar1[8] = param_2;
  if (puVar1[1] == 0x2a) {
    uVar3 = puVar1[0x1f] + -1 >> 1;
    if (3 < uVar3) {
      uVar3 = 3;
    }
    local_20 = (puVar1[10] + -8) * 0x1000 + 0x800U | uVar3 << 6;
    if (puVar1[0x19] != 0) {
      local_20 = local_20 | 0x20;
    }
    puVar1[1] = 0x71;
    uVar3 = local_20 % 0x1f;
    putShortMSB(puVar1,(local_20 - uVar3) + 0x1f,uVar3,uVar3);
    if (puVar1[0x19] != 0) {
      putShortMSB(puVar1,(uint)param_1[0xc] >> 0x10,extraout_ECX_00,extraout_ECX_00);
      putShortMSB(puVar1,param_1[0xc] & 0xffff);
    }
    param_1[0xc] = 1;
  }
  if (puVar1[5] == 0) {
    __n = param_1[1];
    if (((__n == 0) && (param_2 <= iVar4)) && (param_2 != 4)) goto LAB_080fbd93;
  }
  else {
    flush_pending(param_1);
    if (param_1[4] == 0) goto LAB_080fbd49;
    __n = param_1[1];
  }
  if (puVar1[1] == 0x29a) {
    if (__n != 0) goto LAB_080fbd93;
LAB_080fbc6f:
    __n = puVar1[0x1b];
    if ((__n == 0) && ((param_2 == 0 || (puVar1[1] == 0x29a)))) goto LAB_080fbcbb;
  }
  else if (__n == 0) goto LAB_080fbc6f;
  iVar4 = param_2;
  sVar5 = __n;
  iVar2 = (**(code **)(configuration_table + puVar1[0x1f] * 0xc + 8))(puVar1,param_2,__n,__n);
  if (iVar2 - 2U < 2) {
    puVar1[1] = 0x29a;
  }
  if ((iVar2 != 0) && (iVar2 != 2)) {
    if (iVar2 == 1) {
      if (param_2 == 1) {
        _tr_align(puVar1);
      }
      else {
        sVar5 = 0;
        __n = 0;
        iVar4 = 0;
        _tr_stored_block(puVar1,0,0,0);
        if (param_2 == 3) {
          iVar4 = puVar1[0x11];
          __s = (void *)puVar1[0xf];
          *(undefined2 *)((int)__s + iVar4 * 2 + -2) = 0;
          __n = iVar4 * 2 - 2;
          iVar4 = 0;
          sVar5 = extraout_ECX;
          memset(__s,0,__n);
        }
      }
      flush_pending(param_1,iVar4,__n,sVar5);
      if (param_1[4] == 0) goto LAB_080fbd49;
    }
LAB_080fbcbb:
    if (param_2 != 4) {
      return 0;
    }
    if (puVar1[6] == 0) {
      putShortMSB(puVar1,(uint)param_1[0xc] >> 0x10,0,0);
      putShortMSB(puVar1,param_1[0xc] & 0xffff);
      flush_pending(param_1);
      puVar1[6] = 0xffffffff;
      return (uint)(puVar1[5] == 0);
    }
    return 1;
  }
  if (param_1[4] != 0) {
    return 0;
  }
LAB_080fbd49:
  puVar1[8] = 0xffffffff;
  return 0;
}

