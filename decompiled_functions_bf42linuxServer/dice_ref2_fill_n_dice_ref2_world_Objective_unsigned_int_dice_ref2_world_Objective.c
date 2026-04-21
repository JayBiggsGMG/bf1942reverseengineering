// Original: fill_n<dice::ref2::world::Objective**,unsigned_int,dice::ref2::world::Objective*>
// Cleaned: world::Objective
// Address: 0x08319750


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::world::Objective** std::fill_n<dice::ref2::world::Objective**, unsigned int,
   dice::ref2::world::Objective*>(dice::ref2::world::Objective**, unsigned int,
   dice::ref2::world::Objective* const&) */

Objective **
std::fill_n<dice::ref2::world::Objective**,unsigned_int,dice::ref2::world::Objective*>
          (Objective **param_1,uint param_2,Objective **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

