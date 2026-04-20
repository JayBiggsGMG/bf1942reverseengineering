/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundEffect::hasDependency
 * Entry: 003d20d0
 * Naming: semantic
 */


/* dice::bf::SoundEffect::hasDependency(unsigned int) */

undefined8 __thiscall dice::bf::SoundEffect::hasDependency(SoundEffect *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  while( true ) {
    if (*(uint *)(this + 8) <= uVar2) {
      return 0;
    }
    uVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + iVar3) + 0xc))();
    if (param_1 == uVar1) break;
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 4;
  }
  return 1;
}


