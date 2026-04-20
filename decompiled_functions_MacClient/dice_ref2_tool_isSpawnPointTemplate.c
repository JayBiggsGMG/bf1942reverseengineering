/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::isSpawnPointTemplate
 * Entry: 0020f298
 * Naming: semantic
 */


/* dice::ref2::tool::isSpawnPointTemplate(dice::ref2::world::IObjectTemplate const*) */

undefined8 dice::ref2::tool::isSpawnPointTemplate(IObjectTemplate *param_1)

{
  undefined8 uVar1;
  int iVar2;
  
  if (param_1 == (IObjectTemplate *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1 + 0xc))();
    if ((iVar2 == 0x949d) ||
       (iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1), iVar2 == 0x948a)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


