/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::getChildPos
 * Entry: 001e3f40
 * Naming: semantic
 */


/* dice::ref2::tool::getChildPos(dice::ref2::world::ICompositeObject*, unsigned int, unsigned int&)
    */

undefined8 dice::ref2::tool::getChildPos(ICompositeObject *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  
  for (iVar1 = (**(code **)(*(int *)param_1 + 0x74))();
      (iVar1 != 0 && (param_2 != *(uint *)(iVar1 + 0x48))); iVar1 = *(int *)(iVar1 + 0x54)) {
    *param_3 = *param_3 + 1;
  }
  return 1;
}


