/*
 * Program: BF1942_r.exe
 * Function: FUN_00920ba4
 * Entry: 00920ba4
 * Naming: address-based
 */


float10 FUN_00920ba4(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  float *in_ECX;
  float10 fVar3;
  
  switch(param_1) {
  case 0:
    iVar1 = thunk_FUN_00473733();
    if (iVar1 != 0) {
      return (float10)*(float *)in_ECX[7];
    }
  default:
switchD_00920bb0_default:
    fVar3 = (float10)0.0;
    break;
  case 1:
    uVar2 = thunk_FUN_00473733();
    if (param_2 < uVar2) {
      return (float10)*(float *)((int)in_ECX[7] + param_2 * 4);
    }
    goto switchD_00920bb0_default;
  case 2:
    fVar3 = (float10)*in_ECX;
    break;
  case 3:
    fVar3 = (float10)in_ECX[1];
    break;
  case 4:
    fVar3 = (float10)in_ECX[2];
    break;
  case 5:
    fVar3 = (float10)in_ECX[3];
    break;
  case 6:
    fVar3 = (float10)in_ECX[4];
    break;
  case 7:
    fVar3 = (float10)in_ECX[5];
  }
  return fVar3;
}


