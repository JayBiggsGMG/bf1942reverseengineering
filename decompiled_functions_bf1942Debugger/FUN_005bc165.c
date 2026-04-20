/*
 * Program: BF1942_r.exe
 * Function: FUN_005bc165
 * Entry: 005bc165
 * Naming: address-based
 */


int FUN_005bc165(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  float10 extraout_ST0;
  
  FUN_005bc030(*(int *)(in_ECX + 0x11c) + 0x200);
  uVar5 = 0;
  iVar1 = thunk_FUN_00473733();
  if (iVar1 != 0) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x148) + uVar5 * 4) = 0;
      uVar5 = uVar5 + 1;
      uVar2 = thunk_FUN_00473733();
    } while (uVar5 < uVar2);
  }
  iVar1 = *(int *)(in_ECX + 0x11c);
  uVar3 = FUN_00921ea8();
  *(undefined4 *)(in_ECX + 0x154) = uVar3;
  FUN_005bc030(iVar1 + 0x274);
  if (*(float *)(*(int *)(in_ECX + 0x11c) + 0x250) == 0.0) {
    *(undefined1 *)(in_ECX + 0x17e) = 0;
  }
  else {
    *(undefined1 *)(in_ECX + 0x17e) = 1;
  }
  iVar1 = thunk_FUN_00473733();
  *(bool *)(in_ECX + 0x17c) = iVar1 != 0;
  iVar1 = rand();
  iVar4 = FUN_00921ea8();
  *(float *)(in_ECX + 0x180) = (float)((float10)(iVar1 % iVar4) / extraout_ST0);
  return iVar1 / iVar4;
}


