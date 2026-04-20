/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::randomizePos
 * Entry: 0061f3e0
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::randomizePos(int, float, dice::ref2::Vec2&) */

void __thiscall
dice::bf::ai::AIStrategicObject::randomizePos
          (AIStrategicObject *this,int param_1,float param_2,Vec2 *param_3)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  int *piVar5;
  uint uVar6;
  longlong lVar4;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  float *in_r6;
  double extraout_f1;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  lVar7 = (longlong)param_1;
  piVar5 = (int *)FUN_007a44cc((double)param_2,this,lVar7,param_3);
  uVar8 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
  uVar6 = ((int)uVar8 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
  lVar4 = (uVar8 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 + (longlong)((int)uVar6 >> 0xf);
  uVar8 = lVar4 - 0x7fffffff;
  if ((longlong)uVar8 < 0) {
    uVar8 = lVar4 - 0x100000000;
  }
  uVar9 = (uVar8 & 0xffff) * 0x661f;
  uVar6 = ((int)uVar9 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
  lVar4 = (uVar9 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 + (longlong)((int)uVar6 >> 0xf);
  lVar3 = lVar4 + -0x7fffffff;
  if (lVar3 < 0) {
    lVar3 = lVar4 + -0x100000000;
  }
  ref2::Rand = (uint)lVar3;
  dVar11 = (double)((float)((double)CONCAT44(0x43300000,((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000
                                            ) - 4503601774854144.0) / 16777216.0);
  dVar14 = extraout_f1;
  dVar10 = (double)(**(code **)(*piVar5 + 100))(piVar5,lVar7);
  dVar12 = (double)(float)(dVar10 * 0.5);
  dVar10 = (double)(**(code **)(*piVar5 + 100))(piVar5,lVar7);
  uVar8 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
  dVar10 = (double)(float)(dVar14 * (double)(float)(dVar11 * dVar10) - dVar12);
  uVar6 = ((int)uVar8 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
  lVar4 = (uVar8 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 + (longlong)((int)uVar6 >> 0xf);
  uVar8 = lVar4 - 0x7fffffff;
  if ((longlong)uVar8 < 0) {
    uVar8 = lVar4 - 0x100000000;
  }
  uVar9 = (uVar8 & 0xffff) * 0x661f;
  uVar6 = ((int)uVar9 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
  lVar4 = (uVar9 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 + (longlong)((int)uVar6 >> 0xf);
  lVar3 = lVar4 + -0x7fffffff;
  if (lVar3 < 0) {
    lVar3 = lVar4 + -0x100000000;
  }
  ref2::Rand = (uint)lVar3;
  dVar12 = (double)((float)((double)CONCAT44(0x43300000,((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000
                                            ) - 4503601774854144.0) / 16777216.0);
  dVar11 = (double)(**(code **)(*piVar5 + 0x68))(piVar5,lVar7);
  dVar13 = (double)(float)(dVar11 * 0.5);
  dVar11 = (double)(**(code **)(*piVar5 + 0x68))(piVar5,lVar7);
  iVar2 = (int)((lVar7 - 1U & 0xffffffff) << 3);
  fVar1 = *(float *)((int)piVar5 + iVar2 + 0x88);
  *in_r6 = (float)((double)*(float *)((int)piVar5 + iVar2 + 0x84) + dVar10);
  in_r6[1] = fVar1 + (float)(dVar14 * (double)(float)(dVar12 * dVar11) - dVar13);
  FUN_007a4518();
  return;
}


