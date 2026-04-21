// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08196B90


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  allocator local_2c [28];
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      std::string::string((string *)&dice::ref2::world::versionStr,"Ver 0.7",local_2c);
      std::string::string((string *)&dice::ref2::world::endOfFileStr,"END OF FILE",local_2c);
    }
    if (param_1 == 0) {
      paVar1 = (allocator *)(dice::ref2::world::endOfFileStr + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::endOfFileStr + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
    }
    if (param_1 == 0) {
      paVar1 = (allocator *)(dice::ref2::world::versionStr + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::versionStr + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

