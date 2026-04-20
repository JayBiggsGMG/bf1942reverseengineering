/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::removeAllMessagesToRec
 * Entry: 001a78b0
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::removeAllMessagesToRec(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::removeAllMessagesToRec(ObjectManager *this,IObject *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  IObject *pIVar3;
  undefined4 *puVar4;
  IObject *pIStack0000001c;
  uint local_20;
  
  if (*(int *)(this + 0x144) == 0) {
    if (*(int *)(this + 0x154) != 0) {
      *(undefined4 *)(this + 0x154) = 0;
    }
  }
  else {
    pIStack0000001c = param_1;
    iVar2 = (**(code **)(*(int *)param_1 + 0x74))(param_1);
    if (iVar2 != 0) {
      pIVar3 = (IObject *)(**(code **)(*(int *)pIStack0000001c + 0x74))();
      removeAllMessagesToRec(this,pIVar3);
    }
    if (*(IObject **)(pIStack0000001c + 0x54) != (IObject *)0x0) {
      removeAllMessagesToRec(this,*(IObject **)(pIStack0000001c + 0x54));
    }
    puVar4 = *(undefined4 **)(this + 0x150);
    puVar1 = puVar4 + *(int *)(this + 0x154);
    for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
      if ((IObject *)*puVar4 == pIStack0000001c) {
        return;
      }
    }
    local_20 = (uint)local_20._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0x150,&stack0x0000001c,local_20);
  }
  return;
}


