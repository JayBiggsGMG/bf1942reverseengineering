/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::isLooping
 * Entry: 003cc99c
 * Naming: semantic
 */


/* dice::bf::SoundPatch::isLooping() */

undefined8 __thiscall dice::bf::SoundPatch::isLooping(SoundPatch *this)

{
  ulonglong uVar1;
  int iVar2;
  
  uVar1 = (ulonglong)*(uint *)(this + 4);
  iVar2 = 0;
  while( true ) {
    if (uVar1 == 0) {
      return 0;
    }
    if ((*(int *)(*(int *)(this + 0x20) + iVar2) != 0) &&
       (*(char *)(*(int *)(*(int *)(this + 0x20) + iVar2) + 0xc) != '\0')) break;
    iVar2 = iVar2 + 4;
    uVar1 = uVar1 - 1;
  }
  return 1;
}


