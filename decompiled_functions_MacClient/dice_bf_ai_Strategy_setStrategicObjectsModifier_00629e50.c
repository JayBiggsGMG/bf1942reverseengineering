/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::setStrategicObjectsModifier
 * Entry: 00629e50
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::setStrategicObjectsModifier(dice::bf::ai::AIStrategicObject::StrategicObjectType,
   float, dice::bf::ai::StatusMap::Status) */

void dice::bf::ai::Strategy::setStrategicObjectsModifier
               (double param_1,int param_2,int param_3,undefined8 param_4,int param_5)

{
  *(float *)(param_2 + param_5 * 0x6c + param_3 * 4 + 0x48) = (float)param_1;
  return;
}


