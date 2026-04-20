/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreManager::~ScoreManager
 * Entry: 003d9764
 * Naming: semantic
 */


/* dice::ref2::world::ScoreManager::~ScoreManager() */

void __thiscall dice::ref2::world::ScoreManager::~ScoreManager(ScoreManager *this)

{
  *(undefined ***)this = &PTR_addRef_00929678;
  *(undefined ***)(this + 4) = &PTR_addRef_00929704;
  removeAll();
  if (this[0x1c] == (ScoreManager)0x0) {
    Malloc::free(this);
  }
  else {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))(NetworkableBase::mMemoryPool,this);
  }
  return;
}


