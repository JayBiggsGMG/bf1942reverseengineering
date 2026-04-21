// Original: ~ScoreManager
// Cleaned: ScoreManager
// Address: 0x081686D0


/* dice::ref2::world::ScoreManager::~ScoreManager() */

void __thiscall dice::ref2::world::ScoreManager::~ScoreManager(ScoreManager *this)

{
  undefined4 uVar1;
  
  *(undefined ***)this = &PTR_addRef_086c9b08;
  *(undefined ***)(this + 4) = &PTR_addRef_086c9b94;
  uVar1 = removeAll();
  if (this[0x1c] != (ScoreManager)0x0) {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))
              (NetworkableBase::mMemoryPool,this,uVar1,uVar1);
    return;
  }
  Malloc::free(this);
  return;
}

