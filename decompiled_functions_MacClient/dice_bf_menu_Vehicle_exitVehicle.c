/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Vehicle::exitVehicle
 * Entry: 0046b85c
 * Naming: semantic
 */


/* dice::bf::menu::Vehicle::exitVehicle(dice::ref2::world::IPlayerObject*, __bool8) */

void __thiscall
dice::bf::menu::Vehicle::exitVehicle(Vehicle *this,IPlayerObject *param_1,char param_3)

{
  int *piVar2;
  undefined8 uVar1;
  int iVar3;
  string asStack_50 [80];
  
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
  if (param_3 == '\0') {
    outputVehicleOccupiedStatus(this,param_1);
    updateVehicleOccupiedStatus(this,param_1);
  }
  else {
    disable(this);
    if (piVar2 != (int *)0x0) {
      std::string::string(asStack_50,"defaultPlayerInputControlMap");
      uVar1 = (**(code **)(*piVar2 + 0x48))(piVar2);
      Setup::setPlayerControlMap(setup,asStack_50,uVar1);
      std::string::~string(asStack_50);
    }
    if (*(char *)(*(int *)(menuManager + 0xc) + 0x1c) != '\0') {
      piVar2 = *(int **)(param_1 + 0x4c);
      if (((piVar2 != (int *)0x0) && (param_3 != '\0')) &&
         (piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c4), piVar2 != (int *)0x0)) {
        iVar3 = (**(code **)(*piVar2 + 0x88))(piVar2);
        uVar1 = ToolTipManager::getToolTipIndex(toolTipManager,iVar3);
        ToolTipManager::disableToolTip(toolTipManager,uVar1);
      }
    }
  }
  return;
}


