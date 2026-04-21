// Original: setSide
// Cleaned: setSide
// Address: 0x0864B150


/* dice::bf::ai::AIStrategicObject::setSide(int) */

void __thiscall dice::bf::ai::AIStrategicObject::setSide(AIStrategicObject *this,int param_1)

{
  if (param_1 == 1) {
    *(undefined4 *)(this + 0x74) = 0;
    *(undefined4 *)(this + 0x7c) = 0;
    *(undefined4 *)(this + 0x78) = 1;
    *(undefined4 *)(this + 0x80) = 1;
  }
  else if (param_1 == 2) {
    *(undefined4 *)(this + 0x74) = 1;
    *(undefined4 *)(this + 0x7c) = 1;
    *(undefined4 *)(this + 0x78) = 0;
    *(undefined4 *)(this + 0x80) = 0;
  }
  else {
    *(undefined4 *)(this + 0x7c) = 2;
    *(undefined4 *)(this + 0x80) = 2;
  }
  return;
}

