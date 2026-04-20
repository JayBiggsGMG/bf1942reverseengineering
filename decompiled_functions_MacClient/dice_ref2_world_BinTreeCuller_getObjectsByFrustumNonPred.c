/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::getObjectsByFrustumNonPred
 * Entry: 0019e50c
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::getObjectsByFrustumNonPred(dice::ref2::world::BinTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::BinTreeCuller::getObjectsByFrustumNonPred(BinTreeCuller *this,Node *param_1)

{
  longlong lVar1;
  BasePlane3<float> *pBVar2;
  bool bVar3;
  ulonglong unaff_r29;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  uint local_40;
  uint local_3c;
  
  lVar1 = (longlong)(int)this;
  dVar10 = (double)*(float *)(param_1 + 0x18);
  pBVar2 = (BasePlane3<float> *)Frustum::getPlane((Frustum *)(lVar1 + 0x50),4);
  dVar4 = (double)BasePlane3<float>::distanceToPoint(pBVar2,(BaseVector3 *)(param_1 + 0xc));
  if ((double)(float)dVar4 <= dVar10) {
    pBVar2 = (BasePlane3<float> *)Frustum::getPlane((Frustum *)(lVar1 + 0x50),5);
    dVar5 = (double)BasePlane3<float>::distanceToPoint(pBVar2,(BaseVector3 *)(param_1 + 0xc));
    if ((double)(float)dVar5 <= dVar10) {
      pBVar2 = (BasePlane3<float> *)Frustum::getPlane((Frustum *)(lVar1 + 0x50),0);
      dVar6 = (double)BasePlane3<float>::distanceToPoint(pBVar2,(BaseVector3 *)(param_1 + 0xc));
      if ((double)(float)dVar6 <= dVar10) {
        pBVar2 = (BasePlane3<float> *)Frustum::getPlane((Frustum *)(lVar1 + 0x50),1);
        dVar7 = (double)BasePlane3<float>::distanceToPoint(pBVar2,(BaseVector3 *)(param_1 + 0xc));
        if ((double)(float)dVar7 <= dVar10) {
          pBVar2 = (BasePlane3<float> *)Frustum::getPlane((Frustum *)(lVar1 + 0x50),2);
          dVar8 = (double)BasePlane3<float>::distanceToPoint(pBVar2,(BaseVector3 *)(param_1 + 0xc));
          if ((double)(float)dVar8 <= dVar10) {
            pBVar2 = (BasePlane3<float> *)Frustum::getPlane((Frustum *)(lVar1 + 0x50),3);
            dVar9 = (double)BasePlane3<float>::distanceToPoint
                                      (pBVar2,(BaseVector3 *)(param_1 + 0xc));
            if ((double)(float)dVar9 <= dVar10) {
              bVar3 = true;
              unaff_r29 = (ulonglong)
                          (LZCOUNT(-0x80000000 -
                                   ((uint)(float)((double)(float)dVar8 + dVar10) &
                                    (uint)(float)((double)(float)dVar4 + dVar10) &
                                    (uint)(float)((double)(float)dVar6 + dVar10) & 0x80000000 &
                                   (uint)(float)((double)(float)dVar9 + dVar10) &
                                   (uint)(float)((double)(float)dVar5 + dVar10) &
                                   (uint)(float)((double)(float)dVar7 + dVar10))) << 0x20) >> 0x25;
            }
            else {
              bVar3 = false;
            }
          }
          else {
            bVar3 = false;
          }
        }
        else {
          bVar3 = false;
        }
      }
      else {
        bVar3 = false;
      }
    }
    else {
      bVar3 = false;
    }
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    if (*(Node **)param_1 == (Node *)0x0) {
      if ((unaff_r29 & 0xff) == 0) {
        local_3c = (uint)local_3c._1_3_;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (*(undefined4 *)(this + 0x228),(longlong)(int)param_1 + 0x1c,local_3c);
      }
      else {
        local_40 = (uint)local_40._1_3_;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (*(undefined4 *)(this + 0x224),(longlong)(int)param_1 + 0x1c,local_40);
      }
    }
    else if ((unaff_r29 & 0xff) == 0) {
      getObjectsByFrustumNonPred(this,*(Node **)param_1);
      getObjectsByFrustumNonPred(this,*(Node **)(param_1 + 4));
    }
    else {
      getAllObjectsNonPred(this,param_1);
    }
  }
  return;
}


