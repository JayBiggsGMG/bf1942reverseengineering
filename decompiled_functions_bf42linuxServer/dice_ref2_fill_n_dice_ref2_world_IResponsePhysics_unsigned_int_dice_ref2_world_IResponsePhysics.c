// Original: fill_n<dice::ref2::world::IResponsePhysics**,unsigned_int,dice::ref2::world::IResponsePhysics*>
// Cleaned: world::IResponsePhysics
// Address: 0x08263D20


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::world::IResponsePhysics** std::fill_n<dice::ref2::world::IResponsePhysics**, unsigned
   int, dice::ref2::world::IResponsePhysics*>(dice::ref2::world::IResponsePhysics**, unsigned int,
   dice::ref2::world::IResponsePhysics* const&) */

IResponsePhysics **
std::fill_n<dice::ref2::world::IResponsePhysics**,unsigned_int,dice::ref2::world::IResponsePhysics*>
          (IResponsePhysics **param_1,uint param_2,IResponsePhysics **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

