// Original: initNetworkableComp
// Cleaned: initNetworkableComp
// Address: 0x083184B0


/* dice::ref2::world::Objective::initNetworkableComp() */

void __thiscall dice::ref2::world::Objective::initNetworkableComp(Objective *this)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  piVar1 = *(int **)(this + 0x4c);
  if (piVar1 != (int *)0x0) {
    pcVar2 = (char *)(**(code **)(*piVar1 + 0x54))(piVar1);
    iVar3 = std::string::compare(pcVar2);
    if (iVar3 != 0) {
      uVar4 = setNetworkableComp((IObject *)this,CID_ObjectiveNetworkable);
      if ((char)uVar4 == '\0') {
        formatString((ref2 *)local_2c,"Failed to create ObjectiveNetworkable",uVar4,uVar4);
        std::string::string((string *)local_12c,"",local_13c);
        std::string::string((string *)local_14c,"",local_15c);
        Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
        std::operator<<(local_10c,(string *)local_2c);
        Debug::~Debug(local_11c);
        LOCK();
        piVar1 = (int *)(local_14c[0] + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_12c[0] + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_2c[0] + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
      }
    }
  }
  return;
}

