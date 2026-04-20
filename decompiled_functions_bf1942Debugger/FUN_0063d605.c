/*
 * Program: BF1942_r.exe
 * Function: FUN_0063d605
 * Entry: 0063d605
 * Naming: address-based
 */


undefined4 FUN_0063d605(undefined4 param_1)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  
  FUN_006bac28();
  FUN_0063aefa(in_ECX);
  iVar3 = in_ECX[0x30];
  iVar2 = 0;
  do {
    if (iVar3 == in_ECX[0x2f]) {
      return 1;
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -0x10;
    cVar1 = (**(code **)(*in_ECX + 0xa4))(param_1,iVar3,iVar2);
  } while (cVar1 != '\0');
  return 0;
}


