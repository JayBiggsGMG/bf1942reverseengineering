// Original: playVoice
// Cleaned: playVoice
// Address: 0x08275640


/* dice::ref2::world::BFSoldier::playVoice(dice::ref2::world::RadioVoice) */

void __thiscall dice::ref2::world::BFSoldier::playVoice(BFSoldier *this,undefined4 param_2)

{
  int *piVar1;
  
  if (*(int **)(this + 0xf8) != (int *)0x0) {
    *(undefined4 *)(this + 0x560) = param_2;
    piVar1 = (int *)(**(code **)(**(int **)(this + 0xf8) + 0x10))(*(undefined4 *)(this + 0xf8),0x17)
    ;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,*(undefined4 *)(this + 0x560),piVar1,piVar1);
    }
  }
  return;
}

