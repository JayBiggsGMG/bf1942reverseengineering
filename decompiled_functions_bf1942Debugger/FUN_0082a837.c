/*
 * Program: BF1942_r.exe
 * Function: FUN_0082a837
 * Entry: 0082a837
 * Naming: address-based
 */


uint FUN_0082a837(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = (**(code **)(*DAT_00d34f40 + 4))();
  if ((param_1 < uVar3) && (-1 < (int)param_1)) {
    iVar1 = *(int *)(in_ECX + 0x11c);
    *(undefined4 *)(iVar1 + param_1 * 8) = *param_2;
    uVar2 = param_2[1];
    *(undefined4 *)(iVar1 + 4 + param_1 * 8) = uVar2;
    uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  else {
    uVar3 = uVar3 & 0xffffff00;
  }
  return uVar3;
}


