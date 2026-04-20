/*
 * Program: BF1942_r.exe
 * Function: FUN_004c8d52
 * Entry: 004c8d52
 * Naming: address-based
 */


void FUN_004c8d52(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int in_EDX;
  char *_Str1;
  undefined4 local_20;
  char *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  
  if (*(int *)(in_EDX + 0x24) != 1) {
    return;
  }
  _Str1 = *(char **)(in_EDX + 8);
  uVar1 = **(undefined4 **)(in_EDX + 0x20);
  local_14 = *(undefined4 *)(in_EDX + 0xc);
  local_10 = *(undefined4 *)(in_EDX + 0x10);
  if (*_Str1 == '@') {
    local_8 = 2;
  }
  else {
    if (*_Str1 != '+') {
      local_8 = 0;
      goto LAB_004c8d9d;
    }
    local_8 = 1;
  }
  _Str1 = _Str1 + 1;
LAB_004c8d9d:
  iVar2 = strcmp(_Str1,(char *)(in_ECX + 0x164));
  if (iVar2 == 0) {
    iVar2 = FUN_004cc8e8();
    if (iVar2 != 0) {
      memset(&local_20,0,0xc);
      local_20 = 1;
      local_1c = (char *)uVar1;
      iVar2 = FUN_004c7adc(1,&local_20);
      if (iVar2 != 0) {
        iVar2 = *(int *)(iVar2 + 0x1c);
        FUN_004cc92f(iVar2);
        FUN_004ccbb8(iVar2 + 0x34);
        *(undefined4 *)(iVar2 + 0x30) = 1;
        FUN_004cc0e8(in_ECX + 0x1c,"MODE %s",uVar1);
      }
    }
  }
  else {
    iVar2 = FUN_004ccb4c();
    if (iVar2 != 0) {
      FUN_004ccca9(uVar1,local_8,local_14,local_10);
    }
    iVar2 = FUN_004ccc38();
    if ((iVar2 != 0) && (iVar2 = FUN_004cca78(), iVar2 != 0)) {
      if (*(int *)(iVar2 + 8) != 0) {
        local_18 = local_8;
        local_20 = uVar1;
        local_1c = _Str1;
        FUN_004caf00(*(int *)(iVar2 + 8),&local_20,*(undefined4 *)(iVar2 + 0x2c),0,uVar1,0xc);
      }
      if (*(int *)(iVar2 + 0x20) != 0) {
        local_14 = uVar1;
        FUN_004caf00(*(int *)(iVar2 + 0x20),&local_14,*(undefined4 *)(iVar2 + 0x2c),0,uVar1,4);
      }
    }
  }
  return;
}


