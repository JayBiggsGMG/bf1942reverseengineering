/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::getObjectsByOriginAndRadius
 * Entry: 0019e130
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::getObjectsByOriginAndRadius(dice::ref2::world::BinTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::BinTreeCuller::getObjectsByOriginAndRadius(BinTreeCuller *this,Node *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint local_30;
  uint local_2c;
  
  if ((*(float *)(this + 0x18) - *(float *)(param_1 + 0x14)) *
      (*(float *)(this + 0x18) - *(float *)(param_1 + 0x14)) +
      (*(float *)(this + 0x10) - *(float *)(param_1 + 0xc)) *
      (*(float *)(this + 0x10) - *(float *)(param_1 + 0xc)) +
      (*(float *)(this + 0x14) - *(float *)(param_1 + 0x10)) *
      (*(float *)(this + 0x14) - *(float *)(param_1 + 0x10)) <=
      (*(float *)(param_1 + 0x18) + *(float *)(this + 0x4c)) *
      (*(float *)(param_1 + 0x18) + *(float *)(this + 0x4c))) {
    if (*(Node **)param_1 == (Node *)0x0) {
      puVar1 = *(undefined4 **)(this + 0xc);
      if (puVar1 == (undefined4 *)0x0) {
        local_30 = (uint)local_30._1_3_;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (*(undefined4 *)(this + 0x224),(longlong)(int)param_1 + 0x1c,local_30);
      }
      else {
        cVar2 = (**(code **)*puVar1)(puVar1,*(undefined4 *)(param_1 + 0x1c));
        if (cVar2 != '\0') {
          local_2c = (uint)local_2c._1_3_;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (*(undefined4 *)(this + 0x224),(longlong)(int)param_1 + 0x1c,local_2c);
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


