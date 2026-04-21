/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Vehicle::enterVehicle
 * Entry: 0046b4c8
 * Naming: semantic
 */


/* dice::bf::menu::Vehicle::enterVehicle(dice::ref2::world::IPlayerObject*, __bool8) */

void __thiscall
dice::bf::menu::Vehicle::enterVehicle(Vehicle *this,IPlayerObject *param_1,char param_3)

{
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar1;
  uint uVar6;
  char cStack00000023;
  string local_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [88];
  
  piVar3 = *(int **)(param_1 + 0x4c);
  if (piVar3 != (int *)0x0) {
    cStack00000023 = param_3;
    piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
    *(undefined1 *)(*(int *)(hudManager + 0x44) + 0xc) = 0;
    if (cStack00000023 != '\0') {
      Weapon::stopSelectingItem(*(Weapon **)(hudManager + 0x24));
      VehicleAmmo::redrawAmmoIcon(*(VehicleAmmo **)(this + 8));
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c4c4);
      if (piVar3 != (int *)0x0) {
        (**(code **)(**(int **)(hudManager + 0x24) + 0x18))();
        enable(this);
        (**(code **)(*piVar3 + 0x28))(asStack_88,piVar3);
        setVehicleIcon(this,asStack_88);
        std::string::~string(asStack_88);
        uVar4 = (**(code **)(*piVar3 + 0x38))(piVar3);
        *(undefined4 *)(*(int *)(this + 8) + 0xc) = uVar4;
        iVar5 = (**(code **)(*piVar3 + 0x48))(piVar3);
        VehicleAmmo::setPrimaryAmmoBar(*(VehicleAmmo **)(this + 8),iVar5);
        (**(code **)(*piVar3 + 0x40))(asStack_7c,piVar3);
        VehicleAmmo::setPrimaryAmmoIcon(*(VehicleAmmo **)(this + 8),asStack_7c);
        std::string::~string(asStack_7c);
        iVar5 = (**(code **)(*piVar3 + 0x58))(piVar3);
        VehicleAmmo::setSecondaryAmmoBar(*(VehicleAmmo **)(this + 8),iVar5);
        (**(code **)(*piVar3 + 0x50))(asStack_70,piVar3);
        VehicleAmmo::setSecondaryAmmoIcon(*(VehicleAmmo **)(this + 8),asStack_70);
        std::string::~string(asStack_70);
        uVar4 = (**(code **)(*piVar3 + 0x68))(piVar3);
        *(undefined4 *)(*(int *)(this + 0xc) + 0xc) = uVar4;
        (**(code **)(*piVar3 + 0x70))(asStack_64,piVar3);
        CrossHair::setCrossHairIcon(*(CrossHair **)(this + 0xc),asStack_64);
        std::string::~string(asStack_64);
        if (piVar2 != (int *)0x0) {
          for (uVar6 = 0; uVar6 < 3; uVar6 = uVar6 + 1) {
            *(undefined4 *)(local_94 + uVar6 * 4) = 0;
          }
          iVar5 = (**(code **)(*piVar3 + 0x78))(piVar3);
          if ((iVar5 == 0) || (iVar5 = (**(code **)(*piVar3 + 0x78))(piVar3), iVar5 == 1)) {
            std::string::assign(local_94,"LandSeaPlayerInputControlMap");
          }
          else {
            iVar5 = (**(code **)(*piVar3 + 0x78))(piVar3);
            if (iVar5 == 2) {
              std::string::assign(local_94,"AirPlayerInputControlMap");
            }
          }
          std::string::string(asStack_58,local_94);
          uVar1 = (**(code **)(*piVar2 + 0x48))(piVar2);
          Setup::setPlayerControlMap(setup,asStack_58,uVar1);
          std::string::~string(asStack_58);
          std::string::~string(local_94);
        }
        if (*(char *)(*(int *)(menuManager + 0xc) + 0x1c) != '\0') {
          (**(code **)(*piVar3 + 0x88))(piVar3);
          enableVehicleTooltip(this);
        }
      }
    }
    outputVehicleOccupiedStatus(this,param_1);
    updateVehicleOccupiedStatus(this,param_1);
  }
  return;
}


