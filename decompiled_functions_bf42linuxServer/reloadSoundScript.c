// Original: reloadSoundScript
// Cleaned: reloadSoundScript
// Address: 0x081E27E0


/* dice::ref2::world::SimpleObject::reloadSoundScript() */

void __thiscall dice::ref2::world::SimpleObject::reloadSoundScript(SimpleObject *this)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  uVar2 = m_reloadSoundScript;
  m_reloadSoundScript = 1;
  uVar3 = *(undefined4 *)(this + 0x4c);
  initSound((SimpleObjectTemplate *)this);
  piVar1 = *(int **)(this + 0xf8);
  m_reloadSoundScript = uVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,uVar3);
  }
  return;
}

