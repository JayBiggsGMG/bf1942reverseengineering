// Original: updateSound
// Cleaned: updateSound
// Address: 0x08285050


/* dice::ref2::world::BFSoldier::updateSound(float) */

void __thiscall dice::ref2::world::BFSoldier::updateSound(BFSoldier *this,float param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(this + 0xf8) != 0) && (*(int **)(this + 0x4f8) != (int *)0x0)) {
    iVar1 = **(int **)(this + 0x4f8);
    uVar2 = getSoundTrigger(this);
    (**(code **)(iVar1 + 0xc))
              (*(undefined4 *)(this + 0x4f8),param_1,*(undefined4 *)(this + 0xf8),uVar2);
  }
  return;
}

