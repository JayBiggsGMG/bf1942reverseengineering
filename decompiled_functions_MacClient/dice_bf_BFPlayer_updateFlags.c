/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::updateFlags
 * Entry: 00547aa4
 * Naming: semantic
 */


/* dice::bf::BFPlayer::updateFlags(unsigned int, dice::ref2::Flag32Bits<dice::ref2::world::IPlayer>
   const&) */

ulonglong __thiscall
dice::bf::BFPlayer::updateFlags(BFPlayer *this,uint param_1,Flag32Bits *param_2)

{
  return ((longlong)(int)param_1 | (ulonglong)*(uint *)param_2) & ~(ulonglong)*(uint *)(param_2 + 4)
  ;
}


