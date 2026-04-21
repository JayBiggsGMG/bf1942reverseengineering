/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::setGeometry
 * Entry: 001bbff4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x001bc0ac) */
/* dice::ref2::world::setGeometry(dice::ref2::world::IObject*, std::string const&) */

undefined8 dice::ref2::world::setGeometry(IObject *param_1,string *param_2)

{
  int *piVar2;
  undefined8 uVar1;
  
  if (((geom::geometryTemplateManager == (int *)0x0) ||
      (piVar2 = (int *)(**(code **)(*geom::geometryTemplateManager + 0x14))
                                 (geom::geometryTemplateManager,param_2), piVar2 == (int *)0x0)) ||
     (piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(), piVar2 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_1 + 0x1c))(param_1,0x492fe0fe);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  return uVar1;
}


