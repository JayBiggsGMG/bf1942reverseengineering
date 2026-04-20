/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracer::getNearestBlock
 * Entry: 001d05a0
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracer::getNearestBlock(dice::ref2::Vec3 const&,
   dice::ref2::geom::ILightSampling2*) */

void __thiscall
dice::ref2::tool::RayTracer::getNearestBlock(RayTracer *this,Vec3 *param_1,ILightSampling2 *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined1 auStack_68 [4];
  float local_64;
  float local_5c;
  float local_58;
  float local_50;
  
  lVar7 = (longlong)(int)param_2;
  FUN_007a44c8(this);
  dVar9 = (double)*(float *)param_1;
  dVar12 = (double)*(float *)((int)param_1 + 4);
  dVar10 = -9999.0;
  dVar11 = 9999.0;
  uVar8 = 0;
  dVar13 = (double)*(float *)((int)param_1 + 8);
  while( true ) {
    uVar6 = (**(code **)(*(int *)lVar7 + 0xc))(lVar7);
    if ((uVar6 & 0xffffffff) <= (uVar8 & 0xffffffff)) break;
    (**(code **)(*(int *)lVar7 + 0x10))(auStack_68,lVar7,uVar8);
    bVar5 = false;
    bVar4 = false;
    bVar3 = false;
    bVar2 = false;
    bVar1 = false;
    if (((double)local_64 <= dVar9) && (dVar10 <= dVar12)) {
      bVar1 = true;
    }
    if ((bVar1) && ((double)local_5c <= dVar13)) {
      bVar2 = true;
    }
    if ((bVar2) && (dVar9 <= (double)local_58)) {
      bVar3 = true;
    }
    if ((bVar3) && (dVar12 <= (double)(float)dVar11)) {
      bVar4 = true;
    }
    if ((bVar4) && (dVar13 <= (double)local_50)) {
      bVar5 = true;
    }
    if (bVar5) goto LAB_001d072c;
    uVar8 = uVar8 + 1;
  }
  uVar8 = 0;
LAB_001d072c:
  FUN_007a4514(uVar8);
  return;
}


