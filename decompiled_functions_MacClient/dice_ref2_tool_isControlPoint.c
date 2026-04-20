/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::isControlPoint
 * Entry: 0020f1b8
 * Naming: semantic
 */


/* dice::ref2::tool::isControlPoint(dice::ref2::world::IObject*) */

ulonglong dice::ref2::tool::isControlPoint(IObject *param_1)

{
  int iVar1;
  
  if ((param_1 != (IObject *)0x0) && (*(int **)(param_1 + 0x4c) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
    return (ulonglong)(LZCOUNT(iVar1 + -0x94a5) << 0x20) >> 0x25;
  }
  return 0;
}


