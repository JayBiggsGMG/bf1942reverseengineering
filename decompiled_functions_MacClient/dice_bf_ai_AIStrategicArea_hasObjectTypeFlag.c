/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::hasObjectTypeFlag
 * Entry: 0061b410
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::hasObjectTypeFlag(dice::bf::ai::AIStrategicObject::StrategicObjectType)
   const */

ulonglong __thiscall
dice::bf::ai::AIStrategicArea::hasObjectTypeFlag(AIStrategicArea *this,uint param_2)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(*(uint *)(this + 0x144) & 1 << (param_2 & 0x3f));
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


