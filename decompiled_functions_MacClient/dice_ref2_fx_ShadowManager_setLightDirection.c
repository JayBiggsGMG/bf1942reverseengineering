/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::ShadowManager::setLightDirection
 * Entry: 0035eb0c
 * Naming: semantic
 */


/* dice::ref2::fx::ShadowManager::setLightDirection(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::fx::ShadowManager::setLightDirection(ShadowManager *this,Vec3 *param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  iVar3 = FUN_007a44c0(this);
  uVar2 = *(undefined4 *)((int)param_1 + 4);
  dVar6 = 0.8199999928474426;
  *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar3 + 0x24) = uVar2;
  dVar7 = 0.6723999977111816;
  *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)((int)param_1 + 8);
  dVar9 = 1.1920928955078125e-07;
  dVar8 = 1.0;
  dVar10 = 0.0;
  dVar11 = 0.800000011920929;
  while ((double)*(float *)(iVar3 + 0x24) < dVar11) {
    *(float *)(iVar3 + 0x24) = (float)dVar6;
    dVar5 = (double)(*(float *)(iVar3 + 0x28) * *(float *)(iVar3 + 0x28) +
                    (float)((double)*(float *)(iVar3 + 0x20) * (double)*(float *)(iVar3 + 0x20) +
                           dVar7));
    dVar4 = (double)_fabs((double)(float)(dVar5 - dVar8));
    if (dVar9 <= (double)(float)dVar4) {
      dVar4 = (double)_fabs(dVar5);
      if (dVar9 <= (double)(float)dVar4) {
        dVar4 = (double)_sqrt(dVar5);
        fVar1 = (float)(dVar8 / (double)(float)dVar4);
        *(float *)(iVar3 + 0x20) = *(float *)(iVar3 + 0x20) * fVar1;
        *(float *)(iVar3 + 0x24) = *(float *)(iVar3 + 0x24) * fVar1;
        *(float *)(iVar3 + 0x28) = *(float *)(iVar3 + 0x28) * fVar1;
      }
      else {
        *(float *)(iVar3 + 0x20) = (float)dVar10;
        *(float *)(iVar3 + 0x24) = (float)dVar10;
        *(float *)(iVar3 + 0x28) = (float)dVar10;
      }
    }
  }
  FUN_007a450c();
  return;
}


