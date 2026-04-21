// Original: initNetworkableComp
// Cleaned: initNetworkableComp
// Address: 0x0828B570


/* dice::ref2::world::ControlPoint::initNetworkableComp() */

void __thiscall dice::ref2::world::ControlPoint::initNetworkableComp(ControlPoint *this)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 extraout_ECX;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  piVar1 = *(int **)(this + 0x4c);
  if (piVar1 != (int *)0x0) {
    pcVar3 = (char *)(**(code **)(*piVar1 + 0x54))(piVar1);
    iVar4 = std::string::compare(pcVar3);
    if (iVar4 != 0) {
      cVar2 = setNetworkableComp((IObject *)this,CID_ControlPointNetworkable);
      if (cVar2 == '\0') {
        formatString((ref2 *)local_2c,"Failed to create ControlPointNetworkable",extraout_ECX,
                     extraout_ECX);
        std::string::string((string *)local_12c,"",local_13c);
        std::string::string((string *)local_14c,"",local_15c);
        Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
        std::operator<<(local_10c,(string *)local_2c);
        Debug::~Debug(local_11c);
        LOCK();
        piVar1 = (int *)(local_14c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_12c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_2c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
      }
    }
  }
  return;
}

