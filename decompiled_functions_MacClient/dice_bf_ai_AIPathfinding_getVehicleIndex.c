/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getVehicleIndex
 * Entry: 00729748
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getVehicleIndex(std::string const&) const */

ulonglong __thiscall
dice::bf::ai::AIPathfinding::getVehicleIndex(AIPathfinding *this,string *param_1)

{
  uint uVar1;
  char cVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  
  uVar1 = *(uint *)(this + 0x24);
  puVar4 = *(undefined4 **)(this + 0x20);
  uVar3 = 0;
  while( true ) {
    if ((ulonglong)uVar1 <= (uVar3 & 0xffffffff)) {
      return 0xffffffffffffffff;
    }
    cVar2 = std::operator==(*puVar4,param_1);
    if (cVar2 != '\0') break;
    puVar4 = puVar4 + 1;
    uVar3 = uVar3 + 1;
  }
  return uVar3;
}


