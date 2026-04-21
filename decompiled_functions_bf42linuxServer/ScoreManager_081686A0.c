// Original: ~ScoreManager
// Cleaned: ScoreManager
// Address: 0x081686A0


/* dice::ref2::world::ScoreManager::~ScoreManager() */

void __thiscall dice::ref2::world::ScoreManager::~ScoreManager(ScoreManager *this)

{
  *(undefined ***)this = &PTR_addRef_086c9b08;
  *(undefined ***)(this + 4) = &PTR_addRef_086c9b94;
  removeAll();
  return;
}

