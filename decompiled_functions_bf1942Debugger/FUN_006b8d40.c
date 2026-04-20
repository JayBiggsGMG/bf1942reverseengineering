/*
 * Program: BF1942_r.exe
 * Function: FUN_006b8d40
 * Entry: 006b8d40
 * Naming: address-based
 */


undefined4 FUN_006b8d40(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  (**(code **)(*in_ECX + 0x78))();
  iVar3 = thunk_FUN_00420276();
  iVar1 = param_1;
  iVar4 = 0;
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    iVar4 = iVar4 + 1;
    if ((*(int *)(iVar3 + 0x48) == iVar1) || (cVar2 = FUN_006b8d40(iVar1), cVar2 != '\0')) break;
    iVar3 = thunk_FUN_00420276();
  }
  param_1 = iVar4;
  FUN_006b8cc4(&param_1);
  return 1;
}


