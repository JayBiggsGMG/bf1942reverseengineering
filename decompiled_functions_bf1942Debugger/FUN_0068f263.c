/*
 * Program: BF1942_r.exe
 * Function: FUN_0068f263
 * Entry: 0068f263
 * Naming: address-based
 */


void FUN_0068f263(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_0068cf4a(param_3,*(undefined4 *)(in_ECX + 8));
    FUN_0068e17b(in_ECX,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


