/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Emitter::handleMessage
 * Entry: 0008af80
 * Naming: semantic
 */


/* dice::ref2::world::Emitter::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::Emitter::handleMessage(int *param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  
  iVar8 = param_1[0x13];
  iVar5 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
  if ((*(char *)(iVar8 + 0x462) == '\0') || (iVar5 != 0)) {
    if (param_2 == 1) {
      (**(code **)(*param_1 + 0x24))(param_1,1,0x3000);
      param_1[0x46] = (int)0.0;
      iVar5 = (**(code **)(**(int **)(param_1[0x14] + 0x4c) + 0xc))();
      if (iVar5 == 0x9474) {
        EffectBundle::decNumEmittersPlaying((EffectBundle *)param_1[0x14]);
      }
      if (*(char *)(iVar8 + 0x175) == '\0') {
        if (param_1[0x14] == 0) {
          (**(code **)(*param_1 + 0x10))(param_1);
        }
      }
      else {
        if (*(char *)(iVar8 + 0x1ac) == '\0') {
          dVar9 = (double)Random::getContinuousRandom
                                    ((Random *)(double)*(float *)(iVar8 + 0x1a4),
                                     (double)*(float *)(iVar8 + 0x1a8),&Rand,
                                     *(undefined4 *)(iVar8 + 0x1a0));
        }
        else {
          dVar9 = (double)Random::getUniform((Random *)&Rand);
          if (dVar9 <= 0.5) {
            fVar1 = -1.0;
          }
          else {
            fVar1 = 1.0;
          }
          dVar10 = (double)fVar1;
          dVar9 = (double)Random::getContinuousRandom
                                    ((Random *)(double)*(float *)(iVar8 + 0x1a4),
                                     (double)*(float *)(iVar8 + 0x1a8),&Rand,
                                     *(undefined4 *)(iVar8 + 0x1a0));
          dVar9 = (double)(float)(dVar9 * dVar10);
        }
        param_1[0x45] = (int)(float)dVar9;
        param_1[0x47] = (int)0.0;
      }
    }
    else if (((param_2 < 1) && (-1 < param_2)) &&
            ((1.0 <= *(float *)(iVar8 + 0x180) ||
             (dVar9 = (double)Random::getContinuousRandom((Random *)&Rand,1),
             dVar9 < (double)*(float *)(iVar8 + 0x180))))) {
      if ((float)param_1[0x46] == 0.0) {
        if ((param_1[0x14] != 0) &&
           (iVar6 = (**(code **)(**(int **)(param_1[0x14] + 0x4c) + 0xc))(), iVar6 == 0x9474)) {
          EffectBundle::addNumEmittersPlaying((EffectBundle *)param_1[0x14]);
        }
        if (param_1[0x4b] == 0) {
          iVar6 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,iVar8 + 0x370);
          param_1[0x4b] = iVar6;
        }
        if (param_1[0x4b] != 0) {
          (**(code **)(*param_1 + 0x24))(param_1,0x3000,1);
        }
      }
      if (*(char *)(iVar8 + 0x198) == '\0') {
        dVar9 = (double)Random::getContinuousRandom
                                  ((Random *)(double)*(float *)(iVar8 + 400),
                                   (double)*(float *)(iVar8 + 0x194),&Rand,
                                   *(undefined4 *)(iVar8 + 0x18c));
      }
      else {
        dVar9 = (double)Random::getUniform((Random *)&Rand);
        if (dVar9 <= 0.5) {
          fVar1 = -1.0;
        }
        else {
          fVar1 = 1.0;
        }
        dVar10 = (double)fVar1;
        dVar9 = (double)Random::getContinuousRandom
                                  ((Random *)(double)*(float *)(iVar8 + 400),
                                   (double)*(float *)(iVar8 + 0x194),&Rand,
                                   *(undefined4 *)(iVar8 + 0x18c));
        dVar9 = (double)(float)(dVar9 * dVar10);
      }
      param_1[0x44] = (int)(float)dVar9;
      if (*(char *)(iVar8 + 0x1ac) == '\0') {
        dVar9 = (double)Random::getContinuousRandom
                                  ((Random *)(double)*(float *)(iVar8 + 0x1a4),
                                   (double)*(float *)(iVar8 + 0x1a8),&Rand,
                                   *(undefined4 *)(iVar8 + 0x1a0));
      }
      else {
        dVar9 = (double)Random::getUniform((Random *)&Rand);
        if (dVar9 <= 0.5) {
          fVar1 = -1.0;
        }
        else {
          fVar1 = 1.0;
        }
        dVar10 = (double)fVar1;
        dVar9 = (double)Random::getContinuousRandom
                                  ((Random *)(double)*(float *)(iVar8 + 0x1a4),
                                   (double)*(float *)(iVar8 + 0x1a8),&Rand,
                                   *(undefined4 *)(iVar8 + 0x1a0));
        dVar9 = (double)(float)(dVar9 * dVar10);
      }
      param_1[0x45] = (int)(float)dVar9;
      param_1[0x46] = (int)-1.0;
      param_1[0x47] = (int)0.0;
      piVar7 = (int *)(**(code **)(*param_1 + 0x30))(param_1);
      iVar6 = piVar7[2];
      iVar2 = piVar7[1];
      param_1[0x48] = *piVar7;
      param_1[0x49] = iVar2;
      param_1[0x4a] = iVar6;
      if ((*(char *)(iVar8 + 0x462) == '\0') || (iVar5 == 0)) {
        piVar7 = (int *)(**(code **)(*objectManager + 0x70))();
        iVar5 = (**(code **)(*piVar7 + 0x38))();
        fVar1 = *(float *)(iVar5 + 0x34) - (float)param_1[0x49];
        fVar3 = *(float *)(iVar5 + 0x30) - (float)param_1[0x48];
        fVar4 = *(float *)(iVar5 + 0x38) - (float)param_1[0x4a];
        if (*(float *)(iVar8 + 0x188) * *(float *)(iVar8 + 0x188) <=
            fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1) {
          param_1[0x4c] = 0;
        }
        else {
          iVar8 = (**(code **)(*rend::renderer + 0x150))();
          param_1[0x4c] = iVar8 + 100;
        }
      }
      else {
        iVar8 = (**(code **)(*rend::renderer + 0x150))();
        param_1[0x4c] = iVar8 + 100;
      }
    }
  }
  return;
}


