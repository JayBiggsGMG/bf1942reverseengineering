/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::hasObjectTypeFlags
 * Entry: 0061b430
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::hasObjectTypeFlags(int) const */

ulonglong __thiscall
dice::bf::ai::AIStrategicArea::hasObjectTypeFlags(AIStrategicArea *this,int param_1)

{
  return (ulonglong)(LZCOUNT((param_1 & *(uint *)(this + 0x144)) - param_1) << 0x20) >> 0x25;
}


