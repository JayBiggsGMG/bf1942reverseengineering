/*
 * Program: BF1942_r.exe
 * Function: FUN_0090be42
 * Entry: 0090be42
 * Naming: address-based
 */


int FUN_0090be42(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 8))();
  iVar2 = (**(code **)(*in_ECX + 0x10))(iVar1);
  while (iVar3 = iVar2, iVar3 != 0) {
    iVar2 = (**(code **)(*in_ECX + 0x10))(iVar3);
    iVar1 = iVar3;
  }
  return iVar1;
}


