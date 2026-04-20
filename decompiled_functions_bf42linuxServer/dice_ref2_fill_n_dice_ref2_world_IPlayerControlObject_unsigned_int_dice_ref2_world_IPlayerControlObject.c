// Original: fill_n<dice::ref2::world::IPlayerControlObject**,unsigned_int,dice::ref2::world::IPlayerControlObject*>
// Cleaned: world::IPlayerControlObject
// Address: 0x08437C90


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::world::IPlayerControlObject** std::fill_n<dice::ref2::world::IPlayerControlObject**,
   unsigned int,
   dice::ref2::world::IPlayerControlObject*>(dice::ref2::world::IPlayerControlObject**, unsigned
   int, dice::ref2::world::IPlayerControlObject* const&) */

IPlayerControlObject **
std::
fill_n<dice::ref2::world::IPlayerControlObject**,unsigned_int,dice::ref2::world::IPlayerControlObject*>
          (IPlayerControlObject **param_1,uint param_2,IPlayerControlObject **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

