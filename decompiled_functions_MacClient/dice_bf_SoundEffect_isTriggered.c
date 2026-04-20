/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundEffect::isTriggered
 * Entry: 003d2160
 * Naming: semantic
 */


/* dice::bf::SoundEffect::isTriggered() */

undefined8 __thiscall dice::bf::SoundEffect::isTriggered(SoundEffect *this)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  while( true ) {
    if (*(uint *)(this + 8) <= uVar2) {
      return 1;
    }
    cVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + iVar3) + 0x20))();
    if (cVar1 == '\0') break;
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 4;
  }
  return 0;
}


