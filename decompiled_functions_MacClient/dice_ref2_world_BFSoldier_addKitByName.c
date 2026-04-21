/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::addKitByName
 * Entry: 000cdb6c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::addKitByName(std::string const&) */

void dice::ref2::world::BFSoldier::addKitByName(string *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = (int *)(**(code **)(*objectTemplateManager + 0x1c))();
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))();
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*(int *)param_1 + 400))(param_1);
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    }
    (**(code **)(*(int *)param_1 + 0x18c))(param_1,uVar2);
  }
  return;
}


