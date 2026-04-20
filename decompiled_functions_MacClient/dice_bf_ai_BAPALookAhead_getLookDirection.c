/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPALookAhead::getLookDirection
 * Entry: 006e115c
 * Naming: semantic
 */


/* dice::bf::ai::BAPALookAhead::getLookDirection(__bool8&) */

void dice::bf::ai::BAPALookAhead::getLookDirection(__bool8 *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int in_r4;
  ulonglong uVar4;
  byte *in_r5;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar3 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar3) = 0x38;
  *(char **)(&codeCheckpointsStr + iVar3) = "BAPALookAhead.cpp";
  uVar1 = *(uint *)(in_r4 + 0x30);
  if ((uVar1 & 0xffff) != 0) {
    puVar2 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8);
    if (uVar1 >> 0x10 == (uint)*(ushort *)(puVar2 + 1)) {
      uVar4 = (ulonglong)*puVar2;
      goto LAB_006e11fc;
    }
  }
  uVar4 = 0;
LAB_006e11fc:
  *in_r5 = (byte)((-uVar4 | uVar4) >> 0x18) >> 7;
  if ((longlong)((-uVar4 | uVar4) << 0x20) < 0) {
    (**(code **)(*(int *)uVar4 + 0x2c))();
  }
  else {
    *(float *)param_1 = 0.0;
    *(float *)(param_1 + 4) = 0.0;
    *(float *)(param_1 + 8) = 0.0;
  }
  return;
}


