// Original: getObjectsByOriginAndRadius
// Cleaned: getObjectsByOriginAndRadius
// Address: 0x08195C80


/* dice::ref2::world::BinTreeCuller::getObjectsByOriginAndRadius(dice::ref2::world::BinTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::BinTreeCuller::getObjectsByOriginAndRadius(BinTreeCuller *this,Node *param_1)

{
  vector<unsigned_int,std::allocator<unsigned_int>> *pvVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 extraout_EDX;
  float fVar5;
  
  fVar5 = distanceSqr<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                    ((BaseVector3 *)(param_1 + 0xc),(BaseVector3 *)(this + 0x10));
  if (fVar5 <= (*(float *)(this + 0x4c) + *(float *)(param_1 + 0x18)) *
               (*(float *)(this + 0x4c) + *(float *)(param_1 + 0x18))) {
    if (*(Node **)param_1 == (Node *)0x0) {
      if ((*(undefined4 **)(this + 0xc) == (undefined4 *)0x0) ||
         (cVar3 = (**(code **)**(undefined4 **)(this + 0xc))
                            (*(undefined4 *)(this + 0xc),*(undefined4 *)(param_1 + 0x1c),
                             extraout_EDX,extraout_EDX), cVar3 != '\0')) {
        pvVar1 = *(vector<unsigned_int,std::allocator<unsigned_int>> **)(this + 0x224);
        puVar2 = *(undefined4 **)(pvVar1 + 4);
        if (puVar2 == *(undefined4 **)(pvVar1 + 8)) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                    (pvVar1,puVar2,param_1 + 0x1c,param_1);
        }
        else {
          iVar4 = 0;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *(undefined4 *)(param_1 + 0x1c);
            iVar4 = *(int *)(pvVar1 + 4);
          }
          *(int *)(pvVar1 + 4) = iVar4 + 4;
        }
      }
    }
    else {
      getObjectsByOriginAndRadius(this,*(Node **)param_1);
      getObjectsByOriginAndRadius(this,*(Node **)(param_1 + 4));
    }
  }
  return;
}

