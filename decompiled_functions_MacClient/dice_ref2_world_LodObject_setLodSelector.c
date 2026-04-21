/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObject::setLodSelector
 * Entry: 0007d9c0
 * Naming: semantic
 */


/* dice::ref2::world::LodObject::setLodSelector(std::string const&) */

ulonglong dice::ref2::world::LodObject::setLodSelector(string *param_1)

{
  int *piVar2;
  ulonglong uVar1;
  
  if ((lodSelectorTemplateManager == (int *)0x0) ||
     (piVar2 = (int *)(**(code **)(*lodSelectorTemplateManager + 0x14))(), piVar2 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    if (*(int **)(param_1 + 0x120) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x120) + 4))();
      *(undefined4 *)(param_1 + 0x120) = 0;
    }
    uVar1 = (**(code **)(*piVar2 + 0x18))(piVar2);
    *(int *)(param_1 + 0x120) = (int)uVar1;
    uVar1 = ((-uVar1 | uVar1) << 0x20) >> 0x3f;
  }
  return uVar1;
}


