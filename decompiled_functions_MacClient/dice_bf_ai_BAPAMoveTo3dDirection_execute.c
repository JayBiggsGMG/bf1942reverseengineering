/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveTo3dDirection::execute
 * Entry: 006e27a0
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveTo3dDirection::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPAMoveTo3dDirection::execute
          (BAPAMoveTo3dDirection *this,int *param_1,undefined1 *param_2,undefined1 *param_4)

{
  float fVar1;
  float fVar2;
  ulonglong uVar3;
  int *piVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  float local_30;
  float local_2c;
  float local_28;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar5 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar5) = 100;
  *(char **)(&codeCheckpointsStr + iVar5) = "BAPAMoveTo3dDirection.cpp";
  *param_2 = 0;
  *param_4 = 1;
  if (this[0x84] != (BAPAMoveTo3dDirection)0x0) {
    this[0x84] = (BAPAMoveTo3dDirection)0x0;
    uVar3 = (**(code **)(*param_1 + 0xd0))(param_1);
    if (((uVar3 & 0xffff) == 0) ||
       (piVar4 = (int *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar4 + 1))) {
      iVar5 = 0;
    }
    else {
      iVar5 = *piVar4;
    }
    piVar4 = (int *)(**(code **)(**(int **)(iVar5 + 0x20) + 0x10))();
    iVar5 = (**(code **)(*piVar4 + 0x38))();
    fVar1 = *(float *)(iVar5 + 0x28);
    fVar2 = *(float *)(iVar5 + 0x38);
    *(float *)(this + 0x24) =
         *(float *)(iVar5 + 0x30) + *(float *)(iVar5 + 0x20) * *(float *)(this + 0x80);
    *(float *)(this + 0x2c) = fVar2 + fVar1 * *(float *)(this + 0x80);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(this + 0x20);
    local_30 = *(float *)(iVar5 + 0x20);
    local_28 = *(float *)(iVar5 + 0x28);
    dVar7 = (double)(local_28 * local_28 + local_30 * local_30 + 0.0);
    local_2c = 0.0;
    dVar6 = (double)_fabs((double)(float)(dVar7 - 1.0));
    if (1.1920929e-07 <= (float)dVar6) {
      dVar6 = (double)_fabs(dVar7);
      if (1.1920929e-07 <= (float)dVar6) {
        dVar6 = (double)_sqrt(dVar7);
        fVar1 = 1.0 / (float)dVar6;
        local_30 = local_30 * fVar1;
        local_2c = fVar1 * 0.0;
        local_28 = local_28 * fVar1;
      }
      else {
        local_30 = 0.0;
        local_2c = 0.0;
        local_28 = 0.0;
      }
    }
    *(float *)(this + 0x30) = local_30;
    *(float *)(this + 0x34) = local_2c;
    *(float *)(this + 0x38) = local_28;
  }
  return 0;
}


