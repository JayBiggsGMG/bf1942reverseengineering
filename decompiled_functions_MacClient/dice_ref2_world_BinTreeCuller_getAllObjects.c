/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::getAllObjects
 * Entry: 0019e014
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::getAllObjects(dice::ref2::world::BinTreeCuller::Node*) */

void __thiscall dice::ref2::world::BinTreeCuller::getAllObjects(BinTreeCuller *this,Node *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint local_20;
  
  if (*(Node **)param_1 == (Node *)0x0) {
    puVar1 = *(undefined4 **)(this + 0xc);
    if ((puVar1 == (undefined4 *)0x0) ||
       (cVar2 = (**(code **)*puVar1)(puVar1,*(undefined4 *)(param_1 + 0x1c)), cVar2 != '\0')) {
      local_20 = (uint)local_20._1_3_;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (*(undefined4 *)(this + 0x224),(longlong)(int)param_1 + 0x1c,local_20);
    }
  }
  else {
    getAllObjects(this,*(Node **)param_1);
    getAllObjects(this,*(Node **)(param_1 + 4));
  }
  return;
}


