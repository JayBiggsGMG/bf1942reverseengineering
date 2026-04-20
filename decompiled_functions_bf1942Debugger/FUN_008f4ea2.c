/*
 * Program: BF1942_r.exe
 * Function: FUN_008f4ea2
 * Entry: 008f4ea2
 * Naming: address-based
 */


int FUN_008f4ea2(undefined4 param_1,int param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
  
  fVar4 = (float10)(**(code **)(*in_ECX + 0x5c))(param_1);
  fVar1 = (float)fVar4;
  if (in_ECX[5] == 0) {
    iVar3 = FUN_0090054b();
    in_ECX[5] = iVar3;
  }
  else if (fVar1 == (float)in_ECX[4]) {
    cVar2 = *(char *)(in_ECX[5] + param_2);
    goto LAB_008f4ee6;
  }
  FUN_009006b7(fVar1);
  in_ECX[4] = (int)fVar1;
  cVar2 = *(char *)(in_ECX[5] + param_2);
LAB_008f4ee6:
  return (int)cVar2;
}


