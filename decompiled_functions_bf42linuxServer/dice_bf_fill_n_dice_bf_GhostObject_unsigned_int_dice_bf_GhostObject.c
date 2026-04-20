// Original: fill_n<dice::bf::GhostObject**,unsigned_int,dice::bf::GhostObject*>
// Cleaned: bf::GhostObject
// Address: 0x0814C870


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::GhostObject** std::fill_n<dice::bf::GhostObject**, unsigned int,
   dice::bf::GhostObject*>(dice::bf::GhostObject**, unsigned int, dice::bf::GhostObject* const&) */

GhostObject **
std::fill_n<dice::bf::GhostObject**,unsigned_int,dice::bf::GhostObject*>
          (GhostObject **param_1,uint param_2,GhostObject **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

