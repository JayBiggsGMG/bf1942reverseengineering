/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getUseThumbnailMap
 * Entry: 005ddd3c
 * Naming: semantic
 */


/* dice::bf::Setup::getUseThumbnailMap() */

undefined1 dice::bf::Setup::getUseThumbnailMap(void)

{
  return *(undefined1 *)(*(int *)(menu::hudManager + 0x44) + 0xb);
}


