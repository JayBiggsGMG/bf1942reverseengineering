/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObject::reloadSoundScript
 * Entry: 001952f0
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObject::reloadSoundScript() */

void __thiscall dice::ref2::world::SimpleObject::reloadSoundScript(SimpleObject *this)

{
  undefined1 uVar1;
  
  uVar1 = m_reloadSoundScript;
  m_reloadSoundScript = 1;
  initSound(this,*(SimpleObjectTemplate **)(this + 0x4c));
  m_reloadSoundScript = uVar1;
  if (*(int **)(this + 0x100) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x100) + 0x18))();
  }
  return;
}


