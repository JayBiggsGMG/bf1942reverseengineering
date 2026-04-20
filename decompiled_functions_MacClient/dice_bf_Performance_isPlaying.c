/*
 * Program: Battlefield 1942
 * Function: dice::bf::Performance::isPlaying
 * Entry: 003c9f40
 * Naming: semantic
 */


/* dice::bf::Performance::isPlaying() */

undefined8 __thiscall dice::bf::Performance::isPlaying(Performance *this)

{
  char cVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(this + 4);
  while( true ) {
    if (puVar2 == (undefined4 *)(*(int *)(this + 4) + *(int *)(this + 8) * 4)) {
      return 0;
    }
    cVar1 = (**(code **)(*(int *)*puVar2 + 0x18))();
    if (cVar1 != '\0') break;
    puVar2 = puVar2 + 1;
  }
  return 1;
}


