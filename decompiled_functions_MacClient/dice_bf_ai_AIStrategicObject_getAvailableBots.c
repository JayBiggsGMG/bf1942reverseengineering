/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::getAvailableBots
 * Entry: 0061ee98
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::getAvailableBots(__bool8, int) */

longlong __thiscall
dice::bf::ai::AIStrategicObject::getAvailableBots(longlong param_1,char param_2,longlong param_3)

{
  if (param_2 != '\0') {
    return param_1 + (param_3 + -1) * 0xc + 0x14;
  }
  return param_1 + (param_3 + -1) * 0xc + 0x2c;
}


