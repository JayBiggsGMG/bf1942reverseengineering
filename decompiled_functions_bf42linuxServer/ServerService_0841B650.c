// Original: ~ServerService
// Cleaned: ServerService
// Address: 0x0841B650


/* dice::ref2::io::ServerService::~ServerService() */

void __thiscall dice::ref2::io::ServerService::~ServerService(ServerService *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 8);
  *(undefined ***)this = &PTR__ServerService_086f8fc8;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  operator_delete(this);
  return;
}

