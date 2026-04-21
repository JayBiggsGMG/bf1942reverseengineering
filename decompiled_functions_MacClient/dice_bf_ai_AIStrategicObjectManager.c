/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::AIStrategicObjectManager
 * Entry: 0061f87c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0061f924) */
/* dice::bf::ai::AIStrategicObjectManager::AIStrategicObjectManager() */

void __thiscall
dice::bf::ai::AIStrategicObjectManager::AIStrategicObjectManager(AIStrategicObjectManager *this)

{
  uint local_20;
  uint local_1c;
  
  *(undefined ***)this = &PTR__AIStrategicObjectManager_00942248;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (AIStrategicObjectManager)0x0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(AIStrategicObjectManager **)(this + 0x28) = this + 0x24;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(AIStrategicObjectManager **)(this + 0x34) = this + 0x30;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(AIStrategicObjectManager **)(this + 0x44) = this + 0x40;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  this[0x54] = (AIStrategicObjectManager)0x0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(AIStrategicObjectManager **)(this + 0x60) = this + 0x5c;
  if (*(int *)(this + 0x14) != 0) {
    local_20 = local_20 & 0xffffff;
    std::
    __vec_deleter<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
    ::erase_at_end((longlong)(int)this + 0x10,*(int *)(this + 0x14),local_20);
  }
  m_instance = this;
  *(AIStrategicObjectManager **)(this + 0x38) = this + 0x24;
  if (*(int *)(this + 0x4c) != 0) {
    local_1c = (uint)local_1c._1_3_;
    std::__vec_deleter<std::string,std::allocator<std::string>>::erase_at_end
              ((longlong)(int)this + 0x48,*(int *)(this + 0x4c),local_1c);
  }
  return;
}


