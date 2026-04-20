// Original: init
// Cleaned: init
// Address: 0x08266570


/* dice::ref2::world::PlayerModule::init() */

int dice::ref2::world::PlayerModule::init(EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  allocator local_2c [16];
  int local_1c [5];
  
  std::string::string((string *)local_1c,"Player",local_2c);
  (**(code **)(*playerManager + 0x38))(playerManager,CID_Player,(string *)local_1c);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return 1;
}

