// Original: fill_n<dice::bf::ai::AIObject**,unsigned_int,dice::bf::ai::AIObject*>
// Cleaned: ai::AIObject
// Address: 0x085DEB50


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::AIObject** std::fill_n<dice::bf::ai::AIObject**, unsigned int,
   dice::bf::ai::AIObject*>(dice::bf::ai::AIObject**, unsigned int, dice::bf::ai::AIObject* const&)
    */

AIObject **
std::fill_n<dice::bf::ai::AIObject**,unsigned_int,dice::bf::ai::AIObject*>
          (AIObject **param_1,uint param_2,AIObject **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

