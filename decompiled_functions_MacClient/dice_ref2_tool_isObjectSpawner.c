/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::isObjectSpawner
 * Entry: 0020f228
 * Naming: semantic
 */


/* dice::ref2::tool::isObjectSpawner(dice::ref2::world::IObject*) */

ulonglong dice::ref2::tool::isObjectSpawner(IObject *param_1)

{
  int iVar1;
  
  if ((param_1 != (IObject *)0x0) && (*(int **)(param_1 + 0x4c) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
    return (ulonglong)(LZCOUNT(iVar1 + -0x94a1) << 0x20) >> 0x25;
  }
  return 0;
}


