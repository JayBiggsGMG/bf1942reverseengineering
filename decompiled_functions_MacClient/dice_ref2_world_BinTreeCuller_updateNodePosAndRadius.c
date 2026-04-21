/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::updateNodePosAndRadius
 * Entry: 0019d88c
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::updateNodePosAndRadius(dice::ref2::world::BinTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::BinTreeCuller::updateNodePosAndRadius(BinTreeCuller *this,Node *param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  ulonglong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float fVar11;
  Vec3 aVStack_a0 [12];
  Vec3 aVStack_94 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_88 [12];
  BaseVector3 aBStack_7c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_70 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_64 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_58 [88];
  
  uVar4 = (ulonglong)(int)param_1;
  FUN_007a44c4(this);
  dVar10 = 0.5;
  dVar9 = 1.4210854715202004e-14;
  dVar8 = 0.0;
  while ((uVar4 & 0xffffffff) != 0) {
    piVar1 = (int *)uVar4;
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
              (aBStack_88,(BaseVector3 *)(piVar1[1] + 0xc));
    Vec3::Vec3(aVStack_a0,(BaseVector3 *)aBStack_88);
    dVar5 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_a0);
    dVar6 = (double)(*(float *)(piVar1[1] + 0x18) - *(float *)(*piVar1 + 0x18));
    Vec3::Vec3(aVStack_94,(Vec3 *)(piVar1 + 3));
    dVar7 = (double)(float)piVar1[6];
    if ((double)(float)(dVar6 * dVar6) <= dVar5) {
      if (dVar9 <= dVar5) {
        dVar5 = (double)sqrt((float)dVar5);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                  (aBStack_58,(float)(dVar6 / dVar5));
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                  (aBStack_64,(BaseVector3 *)(piVar1[1] + 0xc));
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                  (aBStack_70,(BaseVector3 *)aBStack_64);
        ref2::operator*(0.5,aBStack_7c);
        Vec3::operator=((Vec3 *)(piVar1 + 3),aBStack_7c);
        piVar1[6] = (int)(float)(dVar10 * (double)(*(float *)(*piVar1 + 0x18) +
                                                  (float)(dVar5 + (double)*(float *)(piVar1[1] +
                                                                                    0x18))));
      }
      else {
        Vec3::operator=((Vec3 *)(piVar1 + 3),(Vec3 *)(*piVar1 + 0xc));
        fVar11 = max<float>(*(float *)(piVar1[1] + 0x18),*(float *)(*piVar1 + 0x18));
        piVar1[6] = (int)fVar11;
      }
    }
    else if (dVar8 <= dVar6) {
      Vec3::operator=((Vec3 *)(piVar1 + 3),(Vec3 *)(piVar1[1] + 0xc));
      piVar1[6] = *(int *)(piVar1[1] + 0x18);
    }
    else {
      Vec3::operator=((Vec3 *)(piVar1 + 3),(Vec3 *)(*piVar1 + 0xc));
      piVar1[6] = *(int *)(*piVar1 + 0x18);
    }
    bVar2 = false;
    if (dVar7 == (double)(float)piVar1[6]) {
      cVar3 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator!=
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_94,
                         (BaseVector3 *)(piVar1 + 3));
      if (cVar3 != '\0') goto LAB_0019da5c;
    }
    else {
LAB_0019da5c:
      bVar2 = true;
    }
    if (!bVar2) break;
    uVar4 = (ulonglong)(uint)piVar1[2];
  }
  FUN_007a4510();
  return;
}


