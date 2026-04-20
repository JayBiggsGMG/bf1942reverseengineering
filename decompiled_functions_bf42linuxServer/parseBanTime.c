// Original: parseBanTime
// Cleaned: parseBanTime
// Address: 0x0843BCC0


/* dice::ref2::io::NetServer::parseBanTime(std::string const&, dice::ref2::io::BanInfo&) */

undefined4 __thiscall
dice::ref2::io::NetServer::parseBanTime(NetServer *this,string *param_1,BanInfo *param_2)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  time_t tVar4;
  int iVar5;
  undefined4 uVar6;
  char *local_54;
  time_t local_50 [5];
  int local_3c [4];
  char *local_2c [7];
  
  tVar4 = time(local_50);
  std::string::string((string *)local_2c,param_1);
  if (-1 < *(int *)(local_2c[0] + -4)) {
    std::string::_M_leak_hard();
  }
  local_54 = local_2c[0];
  while( true ) {
    if (-1 < *(int *)(local_2c[0] + -4)) {
      std::string::_M_leak_hard();
    }
    if (local_54 == local_2c[0] + *(int *)(local_2c[0] + -0xc)) break;
    iVar5 = tolower((int)*local_54);
    *local_54 = (char)iVar5;
    local_54 = local_54 + 1;
  }
  iVar5 = std::string::compare((char *)local_2c);
  if ((iVar5 == 0) || (iVar5 = std::string::compare((char *)local_2c), iVar5 == 0)) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = 1;
  }
  else {
    iVar5 = std::string::compare((char *)local_2c);
    if (iVar5 == 0) {
      *(char *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) = std::string::_Rep::_S_terminal
      ;
      uVar6 = __strtol_internal(*(undefined4 *)param_1,0,10,0);
      *(undefined4 *)param_2 = uVar6;
      *(undefined4 *)(param_2 + 4) = 2;
    }
    else {
      cVar3 = isNumeric(this,param_1);
      if (cVar3 == '\0') {
        LOCK();
        piVar1 = (int *)(local_2c[0] + -4);
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
        return 0;
      }
      pcVar2 = *(char **)param_1;
      if (*pcVar2 == ':') {
        if (*(int *)(pcVar2 + -0xc) == 0) {
          std::__throw_out_of_range("basic_string::substr");
        }
        std::string::string((string *)local_3c,param_1,1,0xffffffff);
        *(char *)(local_3c[0] + *(int *)(local_3c[0] + -0xc)) = std::string::_Rep::_S_terminal;
        uVar6 = __strtol_internal(local_3c[0],0,10,0);
        *(undefined4 *)param_2 = uVar6;
        LOCK();
        piVar1 = (int *)(local_3c[0] + -4);
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
      }
      else {
        pcVar2[*(int *)(pcVar2 + -0xc)] = std::string::_Rep::_S_terminal;
        iVar5 = __strtol_internal(*(undefined4 *)param_1,0,10,0);
        *(int *)param_2 = iVar5 + tVar4;
      }
      *(undefined4 *)(param_2 + 4) = 0;
    }
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 1;
}

