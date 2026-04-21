/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::loadMaps
 * Entry: 0072b664
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::loadMaps() */

undefined8 __thiscall dice::bf::ai::AIPathfinding::loadMaps(AIPathfinding *this)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  cVar1 = (**(code **)(*(int *)this + 0x100))();
  if ((cVar1 != '\0') && (cVar1 = (**(code **)(*(int *)this + 0x104))(this), cVar1 != '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}


