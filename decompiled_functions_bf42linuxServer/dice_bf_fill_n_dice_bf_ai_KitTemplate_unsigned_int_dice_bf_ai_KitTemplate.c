// Original: fill_n<dice::bf::ai::KitTemplate**,unsigned_int,dice::bf::ai::KitTemplate*>
// Cleaned: ai::KitTemplate
// Address: 0x084A8590


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::KitTemplate** std::fill_n<dice::bf::ai::KitTemplate**, unsigned int,
   dice::bf::ai::KitTemplate*>(dice::bf::ai::KitTemplate**, unsigned int, dice::bf::ai::KitTemplate*
   const&) */

KitTemplate **
std::fill_n<dice::bf::ai::KitTemplate**,unsigned_int,dice::bf::ai::KitTemplate*>
          (KitTemplate **param_1,uint param_2,KitTemplate **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

