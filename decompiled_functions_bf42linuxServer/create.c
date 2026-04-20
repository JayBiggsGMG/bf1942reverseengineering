// Original: create
// Cleaned: create
// Address: 0x0807C240


/* dice::bf::BFPlayer::create(unsigned int, dice::ref2::IBase*) */

int dice::bf::BFPlayer::create(uint param_1,IBase *param_2)

{
  int iVar1;
  BFPlayer *this;
  
  if (param_2 == (IBase *)0x0) {
    if (ref2::world::NetworkableBase::g_memBlockSize < 0x1ad) {
      this = ref2::Malloc::malloc(0x1ac);
    }
    else {
      this = (BFPlayer *)
             (**(code **)(*ref2::world::NetworkableBase::mMemoryPool + 0xc))
                       (ref2::world::NetworkableBase::mMemoryPool,0x1ac,0,0);
    }
    BFPlayer(this);
    iVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

