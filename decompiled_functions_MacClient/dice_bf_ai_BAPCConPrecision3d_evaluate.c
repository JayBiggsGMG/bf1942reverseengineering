/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCConPrecision3d::evaluate
 * Entry: 006e9b84
 * Naming: semantic
 */


/* dice::bf::ai::BAPCConPrecision3d::evaluate(dice::bf::ai::Bot*) */

uint __thiscall dice::bf::ai::BAPCConPrecision3d::evaluate(BAPCConPrecision3d *this,Bot *param_1)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  char cVar6;
  uint uVar5;
  double dVar7;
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
  iVar4 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar4) = 0x46;
  *(char **)(&codeCheckpointsStr + iVar4) = "BAPCConPrecision3d.cpp";
  cVar6 = (**(code **)(**(int **)(this + 0x10) + 0x2c))();
  if (cVar6 == '\0') {
    uVar5 = 0;
  }
  else {
    uVar5 = *(uint *)(this + 8);
    if (((uVar5 & 0xffff) == 0) ||
       (piVar2 = (int *)(*informationManager + ((uVar5 & 0xffff) - 1) * 8),
       uVar5 >> 0x10 != (uint)*(ushort *)(piVar2 + 1))) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar2;
    }
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      (**(code **)(*(int *)param_1 + 0xd0))(param_1);
      (**(code **)(**(int **)(this + 0x10) + 0x38))(*(int **)(this + 0x10),&local_60);
      local_5c = 0.0;
      local_58 = 0.0;
      local_54 = 0.0;
      (**(code **)(**(int **)(this + 0x10) + 0x30))(*(int **)(this + 0x10),&local_5c);
      (**(code **)(**(int **)(this + 0x10) + 0x28))();
      local_50 = 0.0;
      local_4c = 0.0;
      local_48 = 0.0;
      (**(code **)(**(int **)(this + 0x10) + 0x34))(*(int **)(this + 0x10),&local_50);
      local_44 = 0.0;
      local_40 = 0.0;
      local_3c = 0.0;
      dVar7 = (double)(**(code **)(*IAITimer::instance + 8))();
      (**(code **)(**(int **)(this + 0x10) + 0x3c))
                ((double)(float)((double)local_60 - dVar7),*(int **)(this + 0x10),&local_44);
      local_34 = local_4c - local_40;
      local_38 = local_50 - local_44;
      local_30 = local_48 - local_3c;
      fVar3 = local_30 * local_30 + local_38 * local_38 + local_34 * local_34;
      if (this[0x14] == (BAPCConPrecision3d)0x0) {
        uVar5 = ((uint)(byte)((fVar3 <= *(float *)(this + 0xc)) << 1) << 0x1c) >> 0x1d;
        if (uVar5 != 0) {
          dVar7 = (double)(**(code **)(*IAITimer::instance + 8))();
          BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)dVar7);
        }
      }
      else {
        fVar1 = *(float *)(this + 0x18);
        if ((fVar1 <= 0.01) || (fVar1 < fVar3)) {
          uVar5 = ((uint)(byte)((fVar1 <= *(float *)(this + 0xc)) << 1) << 0x1c) >> 0x1d;
          if (uVar5 != 0) {
            dVar7 = (double)(**(code **)(*IAITimer::instance + 8))();
            BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)dVar7);
          }
          *(float *)(this + 0x18) = 3.4028235e+38;
        }
        else {
          *(float *)(this + 0x18) = fVar3;
          if (fVar3 <= *(float *)(this + 0xc)) {
            dVar7 = (double)(**(code **)(*IAITimer::instance + 8))();
            BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)dVar7);
          }
          uVar5 = 0;
        }
      }
    }
  }
  return uVar5;
}


