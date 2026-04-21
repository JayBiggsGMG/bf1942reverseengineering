/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength
 * Entry: 0061f37c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength(int) const */

double __thiscall
dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength
          (AIStrategicObject *this,int param_1)

{
  float fVar1;
  
  if (*(int *)(this + param_1 * 4 + 0xd4) == 0) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = (float)((double)CONCAT44(0x43300000,
                                     *(int *)(this + param_1 * 4 + 0xdc) /
                                     *(int *)(this + param_1 * 4 + 0xd4) ^ 0x80000000) -
                   4503601774854144.0);
  }
  return (double)fVar1;
}


