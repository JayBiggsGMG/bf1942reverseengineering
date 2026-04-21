// Original: getAllObjects
// Cleaned: getAllObjects
// Address: 0x08195AA0


/* dice::ref2::world::BinTreeCuller::getAllObjects(dice::ref2::world::BinTreeCuller::Node*) */

void __thiscall dice::ref2::world::BinTreeCuller::getAllObjects(BinTreeCuller *this,Node *param_1)

{
  vector<unsigned_int,std::allocator<unsigned_int>> *pvVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  
  if (*(Node **)param_1 == (Node *)0x0) {
    if ((*(undefined4 **)(this + 0xc) == (undefined4 *)0x0) ||
       (cVar3 = (**(code **)**(undefined4 **)(this + 0xc))
                          (*(undefined4 *)(this + 0xc),*(undefined4 *)(param_1 + 0x1c)),
       cVar3 != '\0')) {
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
    getAllObjects(this,*(Node **)param_1);
    getAllObjects(this,*(Node **)(param_1 + 4));
  }
  return;
}

