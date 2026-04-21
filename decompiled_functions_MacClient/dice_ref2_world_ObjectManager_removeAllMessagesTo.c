/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::removeAllMessagesTo
 * Entry: 001a799c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::removeAllMessagesTo(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::removeAllMessagesTo(ObjectManager *this,IObject *param_1)

{
  int *piVar1;
  int *piVar2;
  IObject *pIStack0000001c;
  uint local_10;
  
  if (*(int *)(this + 0x144) == 0) {
    if (*(int *)(this + 0x154) != 0) {
      *(undefined4 *)(this + 0x154) = 0;
    }
  }
  else {
    piVar2 = *(int **)(this + 0x150);
    piVar1 = piVar2 + *(int *)(this + 0x154);
    for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
      if ((IObject *)*piVar2 == param_1) {
        return;
      }
    }
    local_10 = (uint)local_10._1_3_;
    pIStack0000001c = param_1;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0x150,&stack0x0000001c,local_10);
  }
  return;
}


