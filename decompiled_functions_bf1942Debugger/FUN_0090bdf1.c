/*
 * Program: BF1942_r.exe
 * Function: FUN_0090bdf1
 * Entry: 0090bdf1
 * Naming: address-based
 */


undefined4 FUN_0090bdf1(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  while( true ) {
    iVar3 = (**(code **)(*in_ECX + 8))();
    if (iVar3 == 0) {
      return 1;
    }
    iVar2 = (**(code **)(*in_ECX + 0x24))(iVar3);
    (**(code **)(*in_ECX + 0x48))(param_1,iVar3);
    if (iVar2 == 0) break;
    cVar1 = FUN_00900adb();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}


