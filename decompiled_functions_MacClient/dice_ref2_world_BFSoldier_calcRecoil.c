/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::calcRecoil
 * Entry: 000df868
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::calcRecoil() */

void __thiscall dice::ref2::world::BFSoldier::calcRecoil(BFSoldier *this)

{
  float fVar1;
  longlong lVar2;
  int iVar5;
  ulonglong uVar3;
  uint uVar6;
  longlong lVar4;
  ulonglong uVar7;
  double dVar8;
  double dVar9;
  uint local_30 [12];
  
  local_30[0] = 0x759dc150;
  if (*(int *)(this + 0x3c8) != -1) {
    iVar5 = (**(code **)(*(int *)this + 0x104))();
    if (iVar5 != 0) {
      iVar5 = *(int *)(iVar5 + 0x4c);
      if (*(char *)(iVar5 + 0x3d8) != '\0') {
        uVar3 = (**(code **)(*bf::game + 0xa0))();
        uVar7 = (uVar3 & 0xffff) * 0x5e30;
        uVar6 = ((int)uVar7 >> 0x10) + ((int)((uint)uVar3 & 0x7fffffff) >> 0x10) * 0x5e30;
        lVar4 = (uVar7 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar6 >> 0xf);
        uVar3 = lVar4 - 0x7fffffff;
        if ((longlong)uVar3 < 0) {
          uVar3 = lVar4 - 0x100000000;
        }
        uVar7 = (uVar3 & 0xffff) * 0x661f;
        uVar6 = ((int)uVar7 >> 0x10) + ((int)uVar3 >> 0x10) * 0x661f;
        lVar4 = (uVar7 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar6 >> 0xf);
        lVar2 = lVar4 + -0x7fffffff;
        if (lVar2 < 0) {
          lVar2 = lVar4 + -0x100000000;
        }
        local_30[0] = (uint)lVar2 & 0x7fffffff;
        if (*(char *)(iVar5 + 0x3bc) == '\0') {
          dVar8 = (double)Random::getContinuousRandom
                                    ((Random *)(double)*(float *)(iVar5 + 0x3b4),
                                     (double)*(float *)(iVar5 + 0x3b8),local_30,
                                     *(undefined4 *)(iVar5 + 0x3b0));
        }
        else {
          dVar8 = (double)Random::getUniform((Random *)local_30);
          if (dVar8 <= 0.5) {
            fVar1 = -1.0;
          }
          else {
            fVar1 = 1.0;
          }
          dVar9 = (double)fVar1;
          dVar8 = (double)Random::getContinuousRandom
                                    ((Random *)(double)*(float *)(iVar5 + 0x3b4),
                                     (double)*(float *)(iVar5 + 0x3b8),local_30,
                                     *(undefined4 *)(iVar5 + 0x3b0));
          dVar8 = (double)(float)(dVar8 * dVar9);
        }
        *(float *)(this + 0x570) = (float)dVar8;
        if (*(char *)(iVar5 + 0x3d0) == '\0') {
          dVar8 = (double)Random::getContinuousRandom
                                    ((Random *)(double)*(float *)(iVar5 + 0x3c8),
                                     (double)*(float *)(iVar5 + 0x3cc),local_30,
                                     *(undefined4 *)(iVar5 + 0x3c4));
        }
        else {
          dVar8 = (double)Random::getUniform((Random *)local_30);
          if (dVar8 <= 0.5) {
            fVar1 = -1.0;
          }
          else {
            fVar1 = 1.0;
          }
          dVar9 = (double)fVar1;
          dVar8 = (double)Random::getContinuousRandom
                                    ((Random *)(double)*(float *)(iVar5 + 0x3c8),
                                     (double)*(float *)(iVar5 + 0x3cc),local_30,
                                     *(undefined4 *)(iVar5 + 0x3c4));
          dVar8 = (double)(float)(dVar8 * dVar9);
        }
        *(float *)(this + 0x574) = (float)dVar8;
        if (*(char *)(iVar5 + 0x3d9) == '\0') {
          *(undefined4 *)(this + 0x56c) = 8;
        }
        else {
          *(undefined4 *)(this + 0x56c) = 0x14;
        }
      }
    }
  }
  return;
}


