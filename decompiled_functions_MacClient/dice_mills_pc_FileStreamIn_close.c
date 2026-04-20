/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::FileStreamIn::close
 * Entry: 0021fb68
 * Naming: semantic
 */


/* dice::mills::pc::FileStreamIn::close() */

undefined8 __thiscall dice::mills::pc::FileStreamIn::close(FileStreamIn *this)

{
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
    *(undefined4 *)(this + 4) = 0;
  }
  return 1;
}


