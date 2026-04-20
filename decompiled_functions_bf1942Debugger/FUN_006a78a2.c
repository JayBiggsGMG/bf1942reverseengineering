/*
 * Program: BF1942_r.exe
 * Function: FUN_006a78a2
 * Entry: 006a78a2
 * Naming: address-based
 */


undefined4 FUN_006a78a2(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = *param_1;
  iVar2 = FUN_006a7531(uVar1);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xb4) != 1)) {
    uVar3 = 0xb;
  }
  else {
    *(int *)(iVar2 + 0xb4) = 2;
    FUN_00730ba9(uVar1);
    uVar3 = FUN_006a555d();
    *(undefined4 *)(iVar2 + 0x90) = uVar3;
    uVar3 = 0;
  }
  return uVar3;
}


