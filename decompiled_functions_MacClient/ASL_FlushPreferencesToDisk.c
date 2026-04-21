/*
 * Program: Battlefield 1942
 * Function: ASL::FlushPreferencesToDisk
 * Entry: 0002ccb8
 * Naming: semantic
 */


/* ASL::FlushPreferencesToDisk() */

void ASL::FlushPreferencesToDisk(void)

{
  _CFPreferencesAppSynchronize(*(undefined4 *)PTR_DAT_00951768);
  return;
}


