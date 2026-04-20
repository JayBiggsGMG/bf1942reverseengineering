/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::flushCache
 * Entry: 0033ff14
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::flushCache() */

void __thiscall dice::ref2::menu::Ref2System::flushCache(Ref2System *this)

{
  if (*(int **)(this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x20) + 0x60))();
  }
  return;
}


