// Original: fill_n<dice::bf::ai::Weapon**,unsigned_int,dice::bf::ai::Weapon*>
// Cleaned: ai::Weapon
// Address: 0x085DA630


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::Weapon** std::fill_n<dice::bf::ai::Weapon**, unsigned int,
   dice::bf::ai::Weapon*>(dice::bf::ai::Weapon**, unsigned int, dice::bf::ai::Weapon* const&) */

Weapon ** std::fill_n<dice::bf::ai::Weapon**,unsigned_int,dice::bf::ai::Weapon*>
                    (Weapon **param_1,uint param_2,Weapon **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

