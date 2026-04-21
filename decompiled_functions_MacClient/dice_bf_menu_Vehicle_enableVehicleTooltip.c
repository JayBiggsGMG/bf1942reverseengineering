/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Vehicle::enableVehicleTooltip
 * Entry: 0046b3b8
 * Naming: semantic
 */


/* dice::bf::menu::Vehicle::enableVehicleTooltip(dice::ref2::world::ToolTipType) */

void __thiscall dice::bf::menu::Vehicle::enableVehicleTooltip(undefined8 param_1,int param_2)

{
  undefined8 uVar1;
  uint uVar2;
  string local_40 [12];
  string asStack_34 [52];
  
  uVar1 = ToolTipManager::getToolTipIndex(toolTipManager,param_2);
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(local_40 + uVar2 * 4) = 0;
  }
  ToolTipManager::getToolTipString(toolTipManager,param_2,local_40);
  ToolTipManager::addToolTipKeyString(toolTipManager,uVar1,0,0x23);
  ToolTipManager::addToolTipKeyString(toolTipManager,uVar1,1,0x24);
  ToolTipManager::addToolTipKeyString(toolTipManager,uVar1,2,0x3e);
  ToolTipManager::addToolTipKeyString(toolTipManager,uVar1,3,0x22);
  std::string::string(asStack_34,local_40);
  ToolTipManager::enableToolTip(0x402e000000000000,toolTipManager,uVar1,asStack_34);
  std::string::~string(asStack_34);
  std::string::~string(local_40);
  return;
}


