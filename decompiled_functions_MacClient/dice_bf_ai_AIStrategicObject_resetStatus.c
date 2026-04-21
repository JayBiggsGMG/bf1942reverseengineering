/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::resetStatus
 * Entry: 0061f7bc
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::resetStatus() */

void __thiscall dice::bf::ai::AIStrategicObject::resetStatus(AIStrategicObject *this)

{
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(this + 0x7c);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(this + 0x80);
  return;
}


