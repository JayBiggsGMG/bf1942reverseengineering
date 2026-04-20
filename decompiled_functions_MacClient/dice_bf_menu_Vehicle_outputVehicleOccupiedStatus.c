/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Vehicle::outputVehicleOccupiedStatus
 * Entry: 0046b9c4
 * Naming: semantic
 */


/* dice::bf::menu::Vehicle::outputVehicleOccupiedStatus() */

void __thiscall dice::bf::menu::Vehicle::outputVehicleOccupiedStatus(Vehicle *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  IPlayerObject *pIVar4;
  Vehicle *pVStack00000018;
  
  pVStack00000018 = this;
  piVar1 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1);
    if ((iVar2 != 0) &&
       (iVar2 = piVar1[0x1e], iVar3 = (**(code **)(*piVar1 + 0x3c))(piVar1), iVar3 != iVar2)) {
      pIVar4 = (IPlayerObject *)(**(code **)(*piVar1 + 0x3c))(piVar1);
      outputVehicleOccupiedStatus(pVStack00000018,pIVar4);
    }
  }
  return;
}


