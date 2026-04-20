// Original: fill_n<dice::ref2::world::IObject**,unsigned_int,dice::ref2::world::IObject*>
// Cleaned: world::IObject
// Address: 0x08069330


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::world::IObject** std::fill_n<dice::ref2::world::IObject**, unsigned int,
   dice::ref2::world::IObject*>(dice::ref2::world::IObject**, unsigned int,
   dice::ref2::world::IObject* const&) */

IObject **
std::fill_n<dice::ref2::world::IObject**,unsigned_int,dice::ref2::world::IObject*>
          (IObject **param_1,uint param_2,IObject **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

