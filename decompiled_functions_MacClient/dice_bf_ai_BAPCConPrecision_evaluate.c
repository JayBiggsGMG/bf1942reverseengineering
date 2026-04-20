/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCConPrecision::evaluate
 * Entry: 006e9574
 * Naming: semantic
 */


/* dice::bf::ai::BAPCConPrecision::evaluate(dice::bf::ai::Bot*) */

uint __thiscall dice::bf::ai::BAPCConPrecision::evaluate(BAPCConPrecision *this,Bot *param_1)

{
  float fVar1;
  uint *puVar2;
  float fVar3;
  char cVar8;
  ulonglong uVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar9;
  double dVar10;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar6 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar6) = 0x4d;
  *(char **)(&codeCheckpointsStr + iVar6) = "BAPCConPrecision.cpp";
  cVar8 = (**(code **)(**(int **)(this + 0x10) + 0x2c))();
  if (cVar8 == '\0') {
    uVar7 = 0;
  }
  else {
    uVar7 = *(uint *)(this + 8);
    if (((uVar7 & 0xffff) == 0) ||
       (piVar9 = (int *)(*informationManager + ((uVar7 & 0xffff) - 1) * 8),
       uVar7 >> 0x10 != (uint)*(ushort *)(piVar9 + 1))) {
      iVar6 = 0;
    }
    else {
      iVar6 = *piVar9;
    }
    if (iVar6 == 0) {
      uVar7 = 0;
    }
    else {
      uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
      if (((uVar4 & 0xffff) == 0) ||
         (puVar2 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
        uVar4 = 0;
      }
      else {
        uVar4 = (ulonglong)*puVar2;
      }
      (**(code **)(**(int **)(this + 0x10) + 0x38))(*(int **)(this + 0x10),&local_60);
      local_5c = 0.0;
      local_58 = 0.0;
      local_54 = 0.0;
      (**(code **)(**(int **)(this + 0x10) + 0x30))(*(int **)(this + 0x10),&local_5c);
      if (uVar4 == 0xffffffffffffffdc) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = *(int **)((int)uVar4 + 0x34);
      }
      uVar5 = (**(code **)(*piVar9 + 0x14))(piVar9);
      iVar6 = (**(code **)(*piVar9 + 0x1c))(piVar9,uVar5);
      if (((iVar6 == 0) || (*(char *)(*(int *)(iVar6 + 0xc) + 5) == '\0')) ||
         (iVar6 = (**(code **)(**(int **)(this + 0x10) + 0x28))(),
         local_54 * *(float *)(iVar6 + 0x28) +
         local_5c * *(float *)(iVar6 + 0x20) + local_58 * *(float *)(iVar6 + 0x24) < 1.0)) {
        (**(code **)(**(int **)(this + 0x10) + 0x34))(*(int **)(this + 0x10),&local_50);
        local_44 = 0.0;
        local_40 = 0.0;
        local_3c = 0.0;
        dVar10 = (double)(**(code **)(*IAITimer::instance + 8))();
        (**(code **)(**(int **)(this + 0x10) + 0x3c))
                  ((double)(float)((double)local_60 - dVar10),*(int **)(this + 0x10),&local_44);
        local_34 = local_4c - local_40;
        local_38 = local_50 - local_44;
        local_30 = local_48 - local_3c;
        fVar3 = local_30 * local_30 + local_38 * local_38 + local_34 * local_34;
        if (this[0x18] == (BAPCConPrecision)0x0) {
          uVar7 = -((int)((uint)(byte)((fVar3 < *(float *)(this + 0xc)) << 3) << 0x1c) >> 0x1f);
          if (uVar7 != 0) {
            dVar10 = (double)(**(code **)(*IAITimer::instance + 8))();
            BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)dVar10);
          }
        }
        else {
          fVar1 = *(float *)(this + 0x14);
          if ((fVar1 <= 0.01) || (fVar1 < fVar3)) {
            *(float *)(this + 0x14) = 3.4028235e+38;
            uVar7 = ((uint)(byte)((fVar1 <= *(float *)(this + 0xc)) << 1) << 0x1c) >> 0x1d;
            if (uVar7 != 0) {
              dVar10 = (double)(**(code **)(*IAITimer::instance + 8))();
              BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)dVar10);
            }
          }
          else {
            *(float *)(this + 0x14) = fVar3;
            if (fVar3 <= *(float *)(this + 0xc)) {
              dVar10 = (double)(**(code **)(*IAITimer::instance + 8))();
              BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)dVar10);
            }
            uVar7 = 0;
          }
        }
      }
      else {
        dVar10 = (double)(**(code **)(*IAITimer::instance + 8))();
        BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)dVar10);
        uVar7 = 1;
      }
    }
  }
  return uVar7;
}


