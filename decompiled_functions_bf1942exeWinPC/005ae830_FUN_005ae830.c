// Function: FUN_005ae830
// Address: 005ae830


void __thiscall FUN_005ae830(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  switch(param_3) {
  case 0:
    uVar1 = param_1[2];
    uVar2 = *param_1;
    param_2[1] = param_1[1];
    *param_2 = uVar2;
    param_2[2] = uVar1;
    return;
  case 1:
    uVar1 = param_1[5];
    uVar2 = *param_1;
    param_2[1] = param_1[1];
    *param_2 = uVar2;
    param_2[2] = uVar1;
    return;
  case 2:
    uVar1 = param_1[2];
    uVar2 = *param_1;
    param_2[1] = param_1[4];
    *param_2 = uVar2;
    param_2[2] = uVar1;
    return;
  case 3:
    uVar1 = param_1[5];
    uVar2 = *param_1;
    param_2[1] = param_1[4];
    *param_2 = uVar2;
    param_2[2] = uVar1;
    return;
  case 4:
    uVar1 = param_1[2];
    uVar2 = param_1[3];
    param_2[1] = param_1[1];
    *param_2 = uVar2;
    param_2[2] = uVar1;
    return;
  case 5:
    uVar1 = param_1[5];
    uVar2 = param_1[3];
    param_2[1] = param_1[1];
    *param_2 = uVar2;
    param_2[2] = uVar1;
    return;
  case 6:
    uVar1 = param_1[2];
    uVar2 = param_1[3];
    param_2[1] = param_1[4];
    *param_2 = uVar2;
    param_2[2] = uVar1;
    return;
  case 7:
    uVar1 = param_1[5];
    uVar2 = param_1[3];
    param_2[1] = param_1[4];
    *param_2 = uVar2;
    param_2[2] = uVar1;
    return;
  default:
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    return;
  }
}


