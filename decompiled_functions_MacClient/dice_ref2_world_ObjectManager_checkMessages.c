/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::checkMessages
 * Entry: 001a7b14
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::checkMessages(float) */

void __thiscall dice::ref2::world::ObjectManager::checkMessages(ObjectManager *this,float param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [4];
  ObjectManager *local_1c [7];
  
  *(float *)(this + 0x140) = *(float *)(this + 0x140) + param_1;
  if (*(int *)(this + 0x144) != 0) {
    local_1c[0] = *(ObjectManager **)(this + 0x14c);
    while ((local_1c[0] != this + 0x148 && (*(float *)(local_1c[0] + 8) <= *(float *)(this + 0x140))
           )) {
      piVar1 = *(int **)(local_1c[0] + 0xc);
      uVar2 = *(undefined4 *)(local_1c[0] + 0x10);
      std::
      __list_deleter<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>
      ::erase(auStack_20,this + 0x144,local_1c);
      (**(code **)(*piVar1 + 0x94))(piVar1,uVar2,0);
      local_1c[0] = *(ObjectManager **)(this + 0x14c);
    }
  }
  return;
}


