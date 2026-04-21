// Original: setName
// Cleaned: setName
// Address: 0x0805C590


/* dice::bf::BFPlayer::setName(std::string const&) */

void __thiscall dice::bf::BFPlayer::setName(BFPlayer *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  int local_2c [7];
  
  iVar2 = (**(code **)(*ref2::world::playerManager + 0x14))(ref2::world::playerManager,param_1);
  if (iVar2 == 0) {
    std::string::string((string *)local_2c,param_1);
    (**(code **)(*ref2::world::playerManager + 0x6c))
              (ref2::world::playerManager,this,(string *)local_2c,iVar2);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    std::string::assign((string *)(this + 0x44));
  }
  return;
}

