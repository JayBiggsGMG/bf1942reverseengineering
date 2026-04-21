// Original: nextCamera
// Cleaned: nextCamera
// Address: 0x0831F720


/* dice::ref2::world::PlayerControlObject::nextCamera() */

void __thiscall dice::ref2::world::PlayerControlObject::nextCamera(PlayerControlObject *this)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  for (puVar1 = (undefined4 *)**(undefined4 **)(this + 300); puVar1 != *(undefined4 **)(this + 300);
      puVar1 = (undefined4 *)*puVar1) {
    uVar2 = uVar2 + 1;
  }
  setCurrentCamera(this,*(int *)(this + 0x130) + 1U & -(uint)(*(int *)(this + 0x130) + 1U < uVar2));
  return;
}

