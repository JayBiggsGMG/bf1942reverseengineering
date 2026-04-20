/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::playVoice
 * Entry: 000ce5d8
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::playVoice(dice::ref2::world::RadioVoice) */

void __thiscall dice::ref2::world::BFSoldier::playVoice(BFSoldier *this,undefined4 param_2)

{
  int *piVar1;
  
  if (*(int *)(this + 0x100) != 0) {
    *(undefined4 *)(this + 0x590) = param_2;
    piVar1 = (int *)(**(code **)(**(int **)(this + 0x100) + 0x10))(*(int **)(this + 0x100),0x17);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,*(undefined4 *)(this + 0x590));
    }
  }
  return;
}


