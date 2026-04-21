/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::setTakeable
 * Entry: 008eb29c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::setTakeable(int, __bool8) */

AIStrategicArea __thiscall
dice::bf::ai::AIStrategicArea::setTakeable
          (AIStrategicArea *this,int param_1,AIStrategicArea param_3)

{
  this[param_1 + 0x16f] = param_3;
  return param_3;
}


