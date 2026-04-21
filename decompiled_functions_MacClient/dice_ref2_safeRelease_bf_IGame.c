/*
 * Program: Battlefield 1942
 * Function: dice::ref2::safeRelease<dice::bf::IGame>
 * Entry: 008c4210
 * Naming: semantic
 */


/* void dice::ref2::safeRelease<dice::bf::IGame>(dice::bf::IGame*&) */

void dice::ref2::safeRelease<dice::bf::IGame>(IGame **param_1)

{
  if (*param_1 != (IGame *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))();
    *param_1 = (IGame *)0x0;
  }
  return;
}


