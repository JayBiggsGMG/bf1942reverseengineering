/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::getMaxPathPosRemovalDistance
 * Entry: 00702a0c
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::getMaxPathPosRemovalDistance() const */

double __thiscall dice::bf::ai::BotMain::getMaxPathPosRemovalDistance(BotMain *this)

{
  float fVar1;
  uint uVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int *piVar7;
  ulonglong uVar8;
  double dVar9;
  double dVar10;
  float local_30;
  float local_2c;
  float local_28;
  
  dVar9 = (double)*(float *)(this + 0x1ac);
  if (dVar9 <= 0.0) {
    uVar2 = *(uint *)(this + 0xa0);
    if (((uVar2 & 0xffff) == 0) ||
       (puVar3 = (uint *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
       uVar2 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
      uVar8 = 0;
    }
    else {
      uVar8 = (ulonglong)*puVar3;
    }
    if (uVar8 == 0) {
      dVar9 = 0.0;
    }
    else {
      if (uVar8 == 0xffffffffffffffdc) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)((int *)uVar8)[9];
      }
      if (piVar7 == (int *)0x0) {
        dVar9 = 0.0;
      }
      else {
        (**(code **)(*piVar7 + 0x2c))(&local_30,piVar7);
        pfVar6 = (float *)(**(code **)(*(int *)uVar8 + 0x28))(uVar8);
        fVar1 = pfVar6[9] * local_28 + pfVar6[1] * local_30 + pfVar6[5] * local_2c;
        fVar5 = pfVar6[8] * local_28 + *pfVar6 * local_30 + pfVar6[4] * local_2c;
        fVar4 = pfVar6[10] * local_28 + pfVar6[2] * local_30 + pfVar6[6] * local_2c;
        dVar9 = (double)_sqrt((double)(fVar4 * fVar4 + fVar5 * fVar5 + fVar1 * fVar1));
        dVar10 = (double)(float)dVar9;
        dVar9 = (double)(**(code **)(*piVar7 + 0x30))(piVar7);
        fVar1 = 0.5;
        if (0.5 < (float)(dVar9 - dVar10)) {
          fVar1 = (float)(dVar9 - dVar10);
        }
        dVar9 = (double)(fVar1 * 0.99);
        *(float *)(this + 0x1ac) = fVar1 * 0.99;
      }
    }
  }
  return dVar9;
}


