/*
 * Program: BF1942_r.exe
 * Function: FUN_005cd55a
 * Entry: 005cd55a
 * Naming: address-based
 */


undefined4 FUN_005cd55a(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(*DAT_00c285d4 + 0x10))(in_ECX + 0x138);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))(0x94a1);
    if (iVar1 != 0) {
      uVar2 = FUN_005bde53();
      uVar2 = (**(code **)(*DAT_00c285d4 + 0x20))(uVar2);
      return uVar2;
    }
  }
  return 0;
}


