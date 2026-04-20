/*
 * Program: BF1942_r.exe
 * Function: FUN_0090be6f
 * Entry: 0090be6f
 * Naming: address-based
 */


int FUN_0090be6f(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  
  iVar1 = (**(code **)(*in_ECX + 8))();
  iVar3 = 0;
  do {
    iVar2 = iVar1;
    if (param_1 == iVar2) {
      return iVar3;
    }
    iVar1 = (**(code **)(*in_ECX + 0x10))(iVar2);
    iVar3 = iVar2;
  } while (iVar1 != 0);
  return 0;
}


