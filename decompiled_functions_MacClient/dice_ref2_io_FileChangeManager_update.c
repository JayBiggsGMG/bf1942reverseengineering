/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileChangeManager::update
 * Entry: 00285f98
 * Naming: semantic
 */


/* dice::ref2::io::FileChangeManager::update() */

void __thiscall dice::ref2::io::FileChangeManager::update(FileChangeManager *this)

{
  string *psVar1;
  string *psVar2;
  double dVar3;
  uint local_20;
  
  if (this[0x3c] != (FileChangeManager)0x0) {
    dVar3 = (double)System::getExactTime();
    psVar2 = *(string **)(this + 0x2c);
    psVar1 = psVar2 + *(int *)(this + 0x30) * 0x10;
    for (; psVar2 != psVar1; psVar2 = psVar2 + 0x10) {
      if (*(float *)(this + 0x38) + *(float *)(psVar2 + 0xc) < (float)dVar3) {
        processChange(this,psVar2);
        local_20 = (uint)local_20._1_3_;
        std::
        __vec_deleter<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
        ::erase((longlong)(int)this + 0x2c,psVar2,local_20);
        return;
      }
    }
  }
  return;
}


