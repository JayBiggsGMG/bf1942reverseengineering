// Function: FUN_005f8ca0
// Address: 005f8ca0


void FUN_005f8ca0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  float10 fVar3;
  
  if (DAT_009a9458 != (int *)0x0) {
    fVar3 = (float10)(**(code **)(*DAT_009a9458 + 0x44))(*param_2,param_2[2]);
    uVar1 = param_2[2];
    uVar2 = *param_2;
    unaff_ESI[1] = (float)fVar3;
    *unaff_ESI = uVar2;
    unaff_ESI[2] = uVar1;
    return;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}


