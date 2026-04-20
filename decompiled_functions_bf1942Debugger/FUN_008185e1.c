/*
 * Program: BF1942_r.exe
 * Function: FUN_008185e1
 * Entry: 008185e1
 * Naming: address-based
 */


undefined1 FUN_008185e1(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*DAT_00d34a3c + 0x18))(param_1);
  uVar1 = 0;
  if (iVar2 != 0) {
    iVar2 = FUN_008341a5();
    uVar1 = *(undefined1 *)(iVar2 + 4);
  }
  return uVar1;
}


