// Function: FUN_00574810
// Address: 00574810


void __fastcall FUN_00574810(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *param_1;
  FUN_005745b0(*param_2);
  uVar2 = param_1[1];
  FUN_005745b0(param_2[1]);
  uVar3 = param_1[2];
  FUN_005745b0(param_2[2]);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  return;
}


