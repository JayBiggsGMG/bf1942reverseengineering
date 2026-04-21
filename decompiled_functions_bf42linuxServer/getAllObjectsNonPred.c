// Original: getAllObjectsNonPred
// Cleaned: getAllObjectsNonPred
// Address: 0x08195A30


/* dice::ref2::world::BinTreeCuller::getAllObjectsNonPred(dice::ref2::world::BinTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::BinTreeCuller::getAllObjectsNonPred(BinTreeCuller *this,Node *param_1)

{
  vector<unsigned_int,std::allocator<unsigned_int>> *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(Node **)param_1 == (Node *)0x0) {
    pvVar1 = *(vector<unsigned_int,std::allocator<unsigned_int>> **)(this + 0x224);
    puVar2 = *(undefined4 **)(pvVar1 + 4);
    if (puVar2 == *(undefined4 **)(pvVar1 + 8)) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                (pvVar1,puVar2,param_1 + 0x1c,param_1);
    }
    else {
      iVar3 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)(param_1 + 0x1c);
        iVar3 = *(int *)(pvVar1 + 4);
      }
      *(int *)(pvVar1 + 4) = iVar3 + 4;
    }
  }
  else {
    getAllObjectsNonPred(this,*(Node **)param_1);
    getAllObjectsNonPred(this,*(Node **)(param_1 + 4));
  }
  return;
}

