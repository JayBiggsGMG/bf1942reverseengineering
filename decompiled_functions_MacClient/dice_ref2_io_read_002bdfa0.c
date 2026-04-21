/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::read
 * Entry: 002bdfa0
 * Naming: semantic
 */


/* dice::ref2::io::read(dice::ref2::io::IStream*, dice::ref2::LocalBoundingBox&) */

void dice::ref2::io::read(IStream *param_1,LocalBoundingBox *param_2)

{
  bool bVar1;
  uint uVar2;
  LocalBoundingBox *pLVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_44 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_38 [12];
  BaseVector3 aBStack_2c [44];
  
  (**(code **)(*(int *)param_1 + 0xc))(param_1,param_2,0x18);
  pLVar3 = param_2 + 0x18;
  iVar4 = 6;
  while( true ) {
    bVar1 = iVar4 == 0;
    iVar4 = iVar4 + -1;
    pLVar3 = pLVar3 + -4;
    if (bVar1) break;
    uVar2 = *(uint *)pLVar3;
    *(uint *)pLVar3 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  dVar6 = 0.0;
  iVar4 = 0;
  do {
    LocalBoundingBox::getCorner((int)aBStack_44);
    dVar5 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr(aBStack_44)
    ;
    if (dVar6 < dVar5) {
      dVar6 = dVar5;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 8);
  dVar6 = (double)sqrt((float)dVar6);
  *(float *)(param_2 + 0x18) = (float)dVar6;
  dVar6 = 0.0;
  LocalBoundingBox::getCenter();
  iVar4 = 0;
  do {
    LocalBoundingBox::getCorner((int)aBStack_2c);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-(aBStack_38,aBStack_2c);
    dVar5 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr(aBStack_38)
    ;
    if (dVar6 < dVar5) {
      dVar6 = dVar5;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 8);
  dVar6 = (double)sqrt((float)dVar6);
  *(float *)(param_2 + 0x1c) = (float)dVar6;
  param_2[0x20] = (LocalBoundingBox)0x0;
  return;
}


