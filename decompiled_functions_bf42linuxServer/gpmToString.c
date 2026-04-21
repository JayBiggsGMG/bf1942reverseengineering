// Original: gpmToString
// Cleaned: gpmToString
// Address: 0x08067880


/* dice::bf::gpmToString(dice::bf::GamePlayMode) */

undefined4 * dice::bf::gpmToString(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  allocator *paVar5;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [224];
  int local_1c [4];
  
  if (gpmToString(dice::bf::GamePlayMode)::str_CQ == '\0') {
    std::string::string((string *)&gpmToString(dice::bf::GamePlayMode)::str_CQ,"GPM_CQ",
                        (allocator *)local_1c);
    gpmToString(dice::bf::GamePlayMode)::str_CQ = '\x01';
    atexit(__tcf_10);
  }
  if (gpmToString(dice::bf::GamePlayMode)::str_CTF == '\0') {
    std::string::string((string *)&gpmToString(dice::bf::GamePlayMode)::str_CTF,"GPM_CTF",
                        (allocator *)local_1c);
    gpmToString(dice::bf::GamePlayMode)::str_CTF = '\x01';
    atexit(__tcf_11);
  }
  if (gpmToString(dice::bf::GamePlayMode)::str_TDM == '\0') {
    std::string::string((string *)&gpmToString(dice::bf::GamePlayMode)::str_TDM,"GPM_TDM",
                        (allocator *)local_1c);
    gpmToString(dice::bf::GamePlayMode)::str_TDM = '\x01';
    atexit(__tcf_12);
  }
  if (gpmToString(dice::bf::GamePlayMode)::str_COOP == '\0') {
    std::string::string((string *)&gpmToString(dice::bf::GamePlayMode)::str_COOP,"GPM_COOP",
                        (allocator *)local_1c);
    gpmToString(dice::bf::GamePlayMode)::str_COOP = '\x01';
    atexit(__tcf_13);
  }
  if (gpmToString(dice::bf::GamePlayMode)::str_OBJECTIVEMODE == '\0') {
    std::string::string((string *)&gpmToString(dice::bf::GamePlayMode)::str_OBJECTIVEMODE,
                        "GPM_OBJECTIVEMODE",(allocator *)local_1c);
    gpmToString(dice::bf::GamePlayMode)::str_OBJECTIVEMODE = '\x01';
    atexit(__tcf_14);
  }
  switch(param_1) {
  default:
    std::string::string((string *)local_1c,"",local_11c);
    paVar5 = local_13c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar5);
    ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,(string *)local_1c,puVar4,paVar5,param_1);
    std::operator<<(local_fc,"The game type is not defined and is not default (GPM_CQ).");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  case 2:
    puVar3 = &gpmToString(dice::bf::GamePlayMode)::str_CQ;
    break;
  case 1:
    puVar3 = &gpmToString(dice::bf::GamePlayMode)::str_CTF;
    break;
  case 3:
    puVar3 = &gpmToString(dice::bf::GamePlayMode)::str_TDM;
    break;
  case 4:
    puVar3 = &gpmToString(dice::bf::GamePlayMode)::str_COOP;
    break;
  case 5:
    puVar3 = &gpmToString(dice::bf::GamePlayMode)::str_OBJECTIVEMODE;
  }
  return puVar3;
}

