/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCConBombPrecision3d::evaluate
 * Entry: 006e88a8
 * Naming: semantic
 */


/* dice::bf::ai::BAPCConBombPrecision3d::evaluate(dice::bf::ai::Bot*) */

uint __thiscall
dice::bf::ai::BAPCConBombPrecision3d::evaluate(BAPCConBombPrecision3d *this,Bot *param_1)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  char cVar7;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  double dVar8;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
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
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  cVar7 = (**(code **)(**(int **)(this + 0xc) + 0x2c))();
  if (cVar7 == '\0') {
    uVar6 = 0;
  }
  else {
    uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar4 & 0xffff) == 0) ||
       (piVar2 = (int *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar2 + 1))) {
      iVar5 = 0;
    }
    else {
      iVar5 = *piVar2;
    }
    if (iVar5 == 0) {
      uVar6 = 0;
    }
    else {
      (**(code **)(**(int **)(this + 0xc) + 0x38))(*(int **)(this + 0xc),&local_80);
      local_78 = 0.0;
      local_74 = 0.0;
      local_70 = 0.0;
      (**(code **)(**(int **)(this + 0xc) + 0x30))(*(int **)(this + 0xc),&local_78);
      (**(code **)(**(int **)(this + 0xc) + 0x28))();
      local_6c = 0.0;
      local_68 = 0.0;
      local_64 = 0.0;
      (**(code **)(**(int **)(this + 0xc) + 0x34))(*(int **)(this + 0xc),&local_6c);
      local_60 = 0.0;
      local_5c = 0.0;
      local_58 = 0.0;
      dVar8 = (double)(**(code **)(*IAITimer::instance + 8))();
      (**(code **)(**(int **)(this + 0xc) + 0x3c))
                ((double)(float)((double)local_80 - dVar8),*(int **)(this + 0xc),&local_60);
      local_38 = local_68 - local_5c;
      local_3c = local_6c - local_60;
      local_34 = local_64 - local_58;
      fVar3 = local_34 * local_34 + local_3c * local_3c + local_38 * local_38;
      if (this[0x18] == (BAPCConBombPrecision3d)0x0) {
        if (fVar3 <= *(float *)(this + 8)) {
          dVar8 = (double)(**(code **)(*IAITimer::instance + 8))();
          BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)dVar8);
          return 1;
        }
      }
      else {
        fVar1 = *(float *)(this + 0x10);
        if ((fVar1 <= 0.01) || (fVar1 < fVar3)) {
          if ((fVar1 <= *(float *)(this + 8)) && (*(float *)(this + 8) < *(float *)(this + 0x14))) {
            dVar8 = (double)(**(code **)(*IAITimer::instance + 8))();
            BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)dVar8);
            *(float *)(this + 0x10) = 3.4028235e+38;
            return 1;
          }
        }
        else {
          *(float *)(this + 0x10) = fVar3;
          if (fVar3 <= *(float *)(this + 8)) {
            dVar8 = (double)(**(code **)(*IAITimer::instance + 8))();
            BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)dVar8);
          }
        }
      }
      local_54 = 0.0;
      local_50 = 0.0;
      local_4c = 0.0;
      (**(code **)(**(int **)(this + 0xc) + 0x40))(*(int **)(this + 0xc),&local_54,&local_7c);
      iVar5 = (**(code **)(**(int **)(this + 0xc) + 0x28))();
      local_30 = *(undefined4 *)(iVar5 + 0x30);
      local_2c = *(undefined4 *)(iVar5 + 0x34);
      local_28 = *(undefined4 *)(iVar5 + 0x38);
      (**(code **)(*IAIDebugRenderer::instance + 8))
                (0x3fa99999a0000000,IAIDebugRenderer::instance,&local_30,&local_54,0xff00);
      local_48 = 0.0;
      local_44 = 0.0;
      local_40 = 0.0;
      (**(code **)(**(int **)(this + 0xc) + 0x44))((double)local_7c);
      local_20 = local_44 - local_50;
      local_24 = local_48 - local_54;
      local_1c = local_40 - local_4c;
      fVar3 = local_1c * local_1c + local_24 * local_24 + local_20 * local_20;
      if (this[0x18] == (BAPCConBombPrecision3d)0x0) {
        uVar6 = ((uint)(byte)((fVar3 <= *(float *)(this + 8)) << 1) << 0x1c) >> 0x1d;
        if (uVar6 != 0) {
          dVar8 = (double)(**(code **)(*IAITimer::instance + 8))();
          BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)dVar8);
        }
      }
      else {
        fVar1 = *(float *)(this + 0x14);
        if ((fVar1 <= 0.01) || (fVar1 < fVar3)) {
          if (fVar1 <= *(float *)(this + 8)) {
            dVar8 = (double)(**(code **)(*IAITimer::instance + 8))();
            BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)dVar8);
            *(float *)(this + 0x14) = 3.4028235e+38;
            return 1;
          }
        }
        else {
          *(float *)(this + 0x14) = fVar3;
          if (fVar3 <= *(float *)(this + 8)) {
            dVar8 = (double)(**(code **)(*IAITimer::instance + 8))();
            BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)dVar8);
          }
        }
        uVar6 = 0;
      }
    }
  }
  return uVar6;
}


