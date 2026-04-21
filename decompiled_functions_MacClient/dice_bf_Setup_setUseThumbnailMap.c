/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setUseThumbnailMap
 * Entry: 005ddd6c
 * Naming: semantic
 */


/* dice::bf::Setup::setUseThumbnailMap(__bool8) */

void __thiscall dice::bf::Setup::setUseThumbnailMap(undefined8 param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(menu::hudManager + 0x44) + 0xb) = param_2;
  return;
}


