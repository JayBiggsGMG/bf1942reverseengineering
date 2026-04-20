/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::setAttack
 * Entry: 0061ec80
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::setAttack(__bool8, int) */

void __thiscall
dice::bf::ai::AIStrategicObject::setAttack
          (AIStrategicObject *this,AIStrategicObject param_2,int param_3)

{
  this[param_3 + 0xe7] = param_2;
  return;
}


