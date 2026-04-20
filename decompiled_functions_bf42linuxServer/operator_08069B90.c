// Original: operator<<
// Cleaned: operator
// Address: 0x08069B90


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::GamePlayMode) */

ostream * __regparm2
dice::bf::operator<<(undefined4 param_1,undefined4 param_2,ostream *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  allocator *paVar5;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  switch(param_4) {
  default:
    std::string::string((string *)local_11c,"",local_12c);
    paVar5 = local_14c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar3,paVar5,param_2);
    std::operator<<(local_fc,"The game type is not defined and is not defult(=GPM_CQ).");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (0 < iVar2) {
      return param_3;
    }
    std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    return param_3;
  case 1:
    pcVar4 = "GPM_CTF";
    break;
  case 2:
    pcVar4 = "GPM_CQ";
    break;
  case 3:
    pcVar4 = "GPM_TDM";
    break;
  case 4:
    pcVar4 = "GPM_COOP";
    break;
  case 5:
    pcVar4 = "GPM_OBJECTIVEMODE";
  }
  std::operator<<(param_3,pcVar4);
  return param_3;
}

