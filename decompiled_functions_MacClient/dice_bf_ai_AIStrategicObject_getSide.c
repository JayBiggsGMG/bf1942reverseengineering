/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::getSide
 * Entry: 0061ec54
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::getSide() */

ulonglong __thiscall dice::bf::ai::AIStrategicObject::getSide(AIStrategicObject *this)

{
  if (*(int *)(this + 0x7c) == 0) {
    return 1;
  }
  return -((ulonglong)(LZCOUNT(*(undefined4 *)(this + 0x80)) << 0x20) >> 0x25) & 2;
}


