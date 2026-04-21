// Original: getXpackGameIdFromGUID
// Cleaned: getXpackGameIdFromGUID
// Address: 0x080DCB80


/* dice::bf::XpackUtils::getXpackGameIdFromGUID(int, char const*, char const*, std::string&) */

undefined4
dice::bf::XpackUtils::getXpackGameIdFromGUID
          (int param_1,char *param_2,char *param_3,string *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  char *pcVar6;
  allocator local_5c [16];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  if (param_1 != 0) {
    std::string::string((string *)local_2c,param_3,local_3c);
    std::string::string((string *)local_4c,param_2,local_5c);
    iVar2 = ref2::compareIgnoreCase((string *)local_4c,(string *)local_2c);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    bVar5 = iVar2 == 0;
    if (!bVar5) {
      iVar3 = 0x25;
      pcVar6 = param_2;
      pcVar4 = "D057AA08-8CBF-42E3-9EAB-23B8FED1C279";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar5 = *pcVar6 == *pcVar4;
        pcVar6 = pcVar6 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (bVar5) {
        strlen("XPack1");
        pcVar6 = "XPack1";
      }
      else {
        iVar3 = 0x25;
        bVar5 = false;
        pcVar6 = "B73B4A99-4173-4747-BBEC-0F05E966F9D2";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar5 = *param_2 == *pcVar6;
          param_2 = param_2 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar5);
        if (!bVar5) {
          return 0;
        }
        strlen("XPack2");
        pcVar6 = "XPack2";
      }
      std::string::assign((char *)param_4,(uint)pcVar6);
      return 1;
    }
  }
  return 0;
}

