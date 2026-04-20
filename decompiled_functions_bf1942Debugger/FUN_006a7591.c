/*
 * Program: BF1942_r.exe
 * Function: FUN_006a7591
 * Entry: 006a7591
 * Naming: address-based
 */


undefined4 FUN_006a7591(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_18 [20];
  
  if (param_1 == -1) {
    FUN_006a55d5();
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x5c) + 0x24))(in_ECX + 0x16c,local_18,0);
    if (iVar1 == 0) {
      uVar2 = (**(code **)(**(int **)(in_ECX + 0x5c) + 0x1c))(local_18);
      return uVar2;
    }
  }
  else {
    iVar1 = FUN_006a7531(param_1);
    if (iVar1 != 0) {
      iVar1 = **(int **)(in_ECX + 0x5c);
      uVar2 = FUN_00730b97();
      uVar2 = (**(code **)(iVar1 + 0x1c))(uVar2);
      return uVar2;
    }
  }
  return 0;
}


