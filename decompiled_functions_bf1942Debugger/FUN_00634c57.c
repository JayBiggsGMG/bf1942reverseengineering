/*
 * Program: BF1942_r.exe
 * Function: FUN_00634c57
 * Entry: 00634c57
 * Naming: address-based
 */


void FUN_00634c57(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  switch(param_2) {
  case 0:
    uVar1 = in_ECX[2];
    break;
  case 1:
    uVar1 = in_ECX[5];
    break;
  case 2:
    uVar1 = in_ECX[2];
    goto LAB_00634c80;
  case 3:
    uVar1 = in_ECX[5];
LAB_00634c80:
    uVar2 = in_ECX[4];
    goto LAB_00634c6f;
  case 4:
    uVar1 = in_ECX[2];
    goto LAB_00634c88;
  case 5:
    uVar1 = in_ECX[5];
LAB_00634c88:
    uVar2 = in_ECX[1];
LAB_00634c9d:
    uVar3 = in_ECX[3];
    goto LAB_00634ca0;
  case 6:
    uVar1 = in_ECX[2];
    goto LAB_00634c9a;
  case 7:
    uVar1 = in_ECX[5];
LAB_00634c9a:
    uVar2 = in_ECX[4];
    goto LAB_00634c9d;
  default:
    *param_1 = 0;
    param_1[1] = 0;
    uVar1 = 0;
    goto LAB_00634cb8;
  }
  uVar2 = in_ECX[1];
LAB_00634c6f:
  uVar3 = *in_ECX;
LAB_00634ca0:
  *param_1 = uVar3;
  param_1[1] = uVar2;
LAB_00634cb8:
  param_1[2] = uVar1;
  return;
}


