// Original: setPriority
// Cleaned: setPriority
// Address: 0x0864B1F0


/* dice::bf::ai::AIStrategicObject::setPriority(int, int) */

void __thiscall
dice::bf::ai::AIStrategicObject::setPriority(AIStrategicObject *this,int param_1,int param_2)

{
  *(int *)(this + param_2 * 4 + 0xcc) = param_1;
  return;
}

