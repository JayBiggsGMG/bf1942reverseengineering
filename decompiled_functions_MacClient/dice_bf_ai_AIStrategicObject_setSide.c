/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::setSide
 * Entry: 0061ebfc
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::setSide(int) */

void __thiscall dice::bf::ai::AIStrategicObject::setSide(AIStrategicObject *this,int param_1)

{
  if (param_1 == 1) {
    *(undefined4 *)(this + 0x74) = 0;
    *(undefined4 *)(this + 0x7c) = 0;
    *(undefined4 *)(this + 0x78) = 1;
    *(undefined4 *)(this + 0x80) = 1;
    return;
  }
  if (param_1 == 2) {
    *(undefined4 *)(this + 0x74) = 1;
    *(undefined4 *)(this + 0x7c) = 1;
    *(undefined4 *)(this + 0x78) = 0;
    *(undefined4 *)(this + 0x80) = 0;
    return;
  }
  *(undefined4 *)(this + 0x7c) = 2;
  *(undefined4 *)(this + 0x80) = 2;
  return;
}


