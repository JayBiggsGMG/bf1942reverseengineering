/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::create
 * Entry: 008c425c
 * Naming: semantic
 */


/* dice::bf::BFPlayer::create(unsigned int, dice::ref2::IBase*) */

longlong dice::bf::BFPlayer::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  BFPlayer *this;
  
  if (param_2 == (IBase *)0x0) {
    this = ref2::world::NetworkableBase::operator_new((NetworkableBase *)0x1d4,0);
    if (this != (BFPlayer *)0x0) {
      BFPlayer(this);
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


