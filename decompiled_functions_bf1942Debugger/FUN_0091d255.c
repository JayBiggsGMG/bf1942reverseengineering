/*
 * Program: BF1942_r.exe
 * Function: FUN_0091d255
 * Entry: 0091d255
 * Naming: address-based
 */


void FUN_0091d255(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = FUN_0091d082(param_3,*(undefined4 *)(in_ECX + 8));
    FUN_0091d146(in_ECX,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


