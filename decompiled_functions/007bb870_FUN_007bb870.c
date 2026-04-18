// Function: FUN_007bb870
// Address: 007bb870


void __thiscall FUN_007bb870(int param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  
  uVar5 = DAT_00a78680 + 1 & DAT_0095a194;
  DAT_00a78680 = uVar5;
  *(char **)(&DAT_00a78660 + uVar5 * 4) = "AIBotActionPlan\\Aimer.cpp";
  *(undefined4 *)(&DAT_00a78640 + uVar5 * 4) = 0x105;
  param_2 = param_2 - *(float *)(param_1 + 0x10);
  fVar1 = *(float *)(param_1 + 0x28);
  fVar2 = *(float *)(param_1 + 0x2c);
  fVar3 = *(float *)(param_1 + 0x1c);
  fVar4 = *(float *)(param_1 + 0x20);
  *param_3 = param_2 * *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x18);
  param_3[1] = param_2 * fVar1 + fVar3;
  param_3[2] = param_2 * fVar2 + fVar4;
  return;
}


