/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::destroyMessages
 * Entry: 001a7a24
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::destroyMessages() */

void __thiscall dice::ref2::world::ObjectManager::destroyMessages(ObjectManager *this)

{
  uint uVar1;
  int iVar2;
  ObjectManager *local_20;
  ObjectManager *local_1c [7];
  
  if (*(int *)(this + 0x154) != 0) {
    if (*(int *)(this + 0x144) == 0) {
      if (*(int *)(this + 0x154) != 0) {
        *(undefined4 *)(this + 0x154) = 0;
      }
    }
    else {
      uVar1 = 0;
      iVar2 = 0;
      if (*(int *)(this + 0x154) != 0) {
        for (; uVar1 < *(uint *)(this + 0x154); uVar1 = uVar1 + 1) {
          local_1c[0] = *(ObjectManager **)(this + 0x14c);
          while (local_1c[0] != this + 0x148) {
            if (*(int *)(local_1c[0] + 0xc) == *(int *)(*(int *)(this + 0x150) + iVar2)) {
              std::
              __list_deleter<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>
              ::erase(&local_20,this + 0x144,local_1c);
              local_1c[0] = local_20;
            }
            else {
              local_1c[0] = *(ObjectManager **)(local_1c[0] + 4);
            }
          }
          iVar2 = iVar2 + 4;
        }
      }
      if (*(int *)(this + 0x154) != 0) {
        *(undefined4 *)(this + 0x154) = 0;
      }
    }
  }
  return;
}


