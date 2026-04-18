// Function: FUN_0067ce90
// Address: 0067ce90


void __fastcall FUN_0067ce90(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = *(int *)(param_1 + 0x9c);
  uVar1 = *(undefined4 *)(iVar4 + 0x38);
  uVar5 = *(undefined4 *)(iVar4 + 0x30);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(iVar4 + 0x34);
  *(undefined4 *)(param_1 + 0x120) = uVar5;
  *(undefined4 *)(param_1 + 0x128) = uVar1;
  *(float *)(param_1 + 0x124) =
       *(float *)(*(int *)(param_1 + 0x18) + 100) * *(float *)(param_1 + 0x8c) +
       *(float *)(param_1 + 0x124);
  iVar4 = *(int *)(param_1 + 0x18);
  fVar2 = *(float *)(iVar4 + 0xb8);
  fVar3 = *(float *)(iVar4 + 0xbc);
  *(float *)(param_1 + 300) = *(float *)(param_1 + 0x88) * *(float *)(iVar4 + 0xb4);
  *(float *)(param_1 + 0x134) = fVar3 * *(float *)(param_1 + 0x90);
  *(float *)(param_1 + 0x130) = fVar2 * *(float *)(param_1 + 0x8c);
  return;
}


