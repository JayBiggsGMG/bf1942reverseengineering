// Original: setAttack
// Cleaned: setAttack
// Address: 0x0864B230


/* dice::bf::ai::AIStrategicObject::setAttack(bool, int) */

void __thiscall
dice::bf::ai::AIStrategicObject::setAttack(AIStrategicObject *this,bool param_1,int param_2)

{
  this[param_2 + 0xe7] = (AIStrategicObject)param_1;
  return;
}

