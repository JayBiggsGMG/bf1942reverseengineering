// Original: setName
// Cleaned: setName
// Address: 0x0819B2C0


/* WARNING: Heritage AFTER dead removal. Example location: r0x08712738 : 0x0819b31e */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setName(std::string const&) */

void dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setName(string *param_1)

{
  bool bVar1;
  int iVar2;
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  iVar2 = *(int *)(param_1 + 0xc4);
  if (*(int *)(iVar2 + -0xc) != 0) {
    iVar2 = (**(code **)(*(int *)param_1 + 0x2c))(param_1,0,0x8000,iVar2);
  }
  std::string::assign(param_1 + 0xc4);
  (**(code **)(*(int *)param_1 + 0x2c))(param_1,0x8000,0,iVar2);
  LOCK();
  iVar2 = DAT_08712738 + -1;
  UNLOCK();
  bVar1 = DAT_08712738 < 1;
  DAT_08712738 = iVar2;
  if (bVar1) {
    std::string::_Rep::_M_destroy((allocator *)&std::string::_S_empty_rep_storage);
  }
  return;
}

