// Original: fill_n<dice::bf::ai::IAIObject**,unsigned_int,dice::bf::ai::IAIObject*>
// Cleaned: ai::IAIObject
// Address: 0x085387D0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::IAIObject** std::fill_n<dice::bf::ai::IAIObject**, unsigned int,
   dice::bf::ai::IAIObject*>(dice::bf::ai::IAIObject**, unsigned int, dice::bf::ai::IAIObject*
   const&) */

IAIObject **
std::fill_n<dice::bf::ai::IAIObject**,unsigned_int,dice::bf::ai::IAIObject*>
          (IAIObject **param_1,uint param_2,IAIObject **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

