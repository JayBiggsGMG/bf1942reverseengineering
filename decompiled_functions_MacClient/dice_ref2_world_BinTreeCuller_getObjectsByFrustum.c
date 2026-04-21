/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::getObjectsByFrustum
 * Entry: 0019e28c
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::getObjectsByFrustum(dice::ref2::world::BinTreeCuller::Node*) */

void __thiscall
dice::ref2::world::BinTreeCuller::getObjectsByFrustum(BinTreeCuller *this,Node *param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  BasePlane3<float> *pBVar3;
  char cVar4;
  bool bVar5;
  ulonglong unaff_r29;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  uint local_40;
  uint local_3c;
  
  lVar2 = (longlong)(int)this;
  dVar12 = (double)*(float *)(param_1 + 0x18);
  pBVar3 = (BasePlane3<float> *)Frustum::getPlane((Frustum *)(lVar2 + 0x50),4);
  dVar6 = (double)BasePlane3<float>::distanceToPoint(pBVar3,(BaseVector3 *)(param_1 + 0xc));
  if ((double)(float)dVar6 <= dVar12) {
    pBVar3 = (BasePlane3<float> *)Frustum::getPlane((Frustum *)(lVar2 + 0x50),5);
    dVar7 = (double)BasePlane3<float>::distanceToPoint(pBVar3,(BaseVector3 *)(param_1 + 0xc));
    if ((double)(float)dVar7 <= dVar12) {
      pBVar3 = (BasePlane3<float> *)Frustum::getPlane((Frustum *)(lVar2 + 0x50),0);
      dVar8 = (double)BasePlane3<float>::distanceToPoint(pBVar3,(BaseVector3 *)(param_1 + 0xc));
      if ((double)(float)dVar8 <= dVar12) {
        pBVar3 = (BasePlane3<float> *)Frustum::getPlane((Frustum *)(lVar2 + 0x50),1);
        dVar9 = (double)BasePlane3<float>::distanceToPoint(pBVar3,(BaseVector3 *)(param_1 + 0xc));
        if ((double)(float)dVar9 <= dVar12) {
          pBVar3 = (BasePlane3<float> *)Frustum::getPlane((Frustum *)(lVar2 + 0x50),2);
          dVar10 = (double)BasePlane3<float>::distanceToPoint(pBVar3,(BaseVector3 *)(param_1 + 0xc))
          ;
          if ((double)(float)dVar10 <= dVar12) {
            pBVar3 = (BasePlane3<float> *)Frustum::getPlane((Frustum *)(lVar2 + 0x50),3);
            dVar11 = (double)BasePlane3<float>::distanceToPoint
                                       (pBVar3,(BaseVector3 *)(param_1 + 0xc));
            if ((double)(float)dVar11 <= dVar12) {
              bVar5 = true;
              unaff_r29 = (ulonglong)
                          (LZCOUNT(-0x80000000 -
                                   ((uint)(float)((double)(float)dVar10 + dVar12) &
                                    (uint)(float)((double)(float)dVar6 + dVar12) &
                                    (uint)(float)((double)(float)dVar8 + dVar12) & 0x80000000 &
                                   (uint)(float)((double)(float)dVar11 + dVar12) &
                                   (uint)(float)((double)(float)dVar7 + dVar12) &
                                   (uint)(float)((double)(float)dVar9 + dVar12))) << 0x20) >> 0x25;
            }
            else {
              bVar5 = false;
            }
          }
          else {
            bVar5 = false;
          }
        }
        else {
          bVar5 = false;
        }
      }
      else {
        bVar5 = false;
      }
    }
    else {
      bVar5 = false;
    }
  }
  else {
    bVar5 = false;
  }
  if (bVar5) {
    if (*(Node **)param_1 == (Node *)0x0) {
      puVar1 = *(undefined4 **)(this + 0xc);
      if ((puVar1 != (undefined4 *)0x0) &&
         (cVar4 = (**(code **)*puVar1)(puVar1,*(undefined4 *)(param_1 + 0x1c)), cVar4 == '\0')) {
        return;
      }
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
      getObjectsByFrustum(this,*(Node **)param_1);
      getObjectsByFrustum(this,*(Node **)(param_1 + 4));
    }
    else {
      getAllObjects(this,param_1);
    }
  }
  return;
}


