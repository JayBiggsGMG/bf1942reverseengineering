/*
 * Program: BF1942_r.exe
 * Function: FUN_0090c0f3
 * Entry: 0090c0f3
 * Naming: address-based
 */


bool FUN_0090c0f3(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  
  uVar2 = (**(code **)(*in_ECX + 8))();
  while( true ) {
    iVar3 = (**(code **)(*in_ECX + 0x24))(uVar2);
    if (iVar3 == 0) {
      cVar1 = FUN_00900778(param_2);
      return cVar1 != '\0';
    }
    cVar1 = FUN_00900778(param_2);
    if (cVar1 == '\0') break;
    uVar2 = (**(code **)(*in_ECX + 0x10))(uVar2);
  }
  return false;
}


