// Original: fill_n<dice::bf::ai::AIStrategicObject**,unsigned_int,dice::bf::ai::AIStrategicObject*>
// Cleaned: ai::AIStrategicObject
// Address: 0x086498A0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::AIStrategicObject** std::fill_n<dice::bf::ai::AIStrategicObject**, unsigned int,
   dice::bf::ai::AIStrategicObject*>(dice::bf::ai::AIStrategicObject**, unsigned int,
   dice::bf::ai::AIStrategicObject* const&) */

AIStrategicObject **
std::fill_n<dice::bf::ai::AIStrategicObject**,unsigned_int,dice::bf::ai::AIStrategicObject*>
          (AIStrategicObject **param_1,uint param_2,AIStrategicObject **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

