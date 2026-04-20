// Original: getObjectsByFrustumNonPred
// Cleaned: getObjectsByFrustumNonPred
// Address: 0x08195E50


/* dice::ref2::world::BinTreeCuller::getObjectsByFrustumNonPred(dice::ref2::world::BinTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::BinTreeCuller::getObjectsByFrustumNonPred(BinTreeCuller *this,Node *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  vector<unsigned_int,std::allocator<unsigned_int>> *pvVar4;
  bool local_d;
  
  cVar2 = insideFrustum((Frustum *)(this + 0x50),(Vec3 *)(param_1 + 0xc),*(float *)(param_1 + 0x18),
                        &local_d);
  if (cVar2 != '\0') {
    if (*(Node **)param_1 == (Node *)0x0) {
      if (local_d == false) {
        pvVar4 = *(vector<unsigned_int,std::allocator<unsigned_int>> **)(this + 0x228);
      }
      else {
        pvVar4 = *(vector<unsigned_int,std::allocator<unsigned_int>> **)(this + 0x224);
      }
      puVar1 = *(undefined4 **)(pvVar4 + 4);
      if (puVar1 == *(undefined4 **)(pvVar4 + 8)) {
        std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                  (pvVar4,puVar1,param_1 + 0x1c,puVar1);
      }
      else {
        iVar3 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *(undefined4 *)(param_1 + 0x1c);
          iVar3 = *(int *)(pvVar4 + 4);
        }
        *(int *)(pvVar4 + 4) = iVar3 + 4;
      }
    }
    else if (local_d == false) {
      getObjectsByFrustumNonPred(this,*(Node **)param_1);
      getObjectsByFrustumNonPred(this,*(Node **)(param_1 + 4));
    }
    else {
      getAllObjectsNonPred(this,param_1);
    }
  }
  return;
}

