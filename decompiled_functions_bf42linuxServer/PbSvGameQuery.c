// Original: PbSvGameQuery
// Cleaned: PbSvGameQuery
// Address: 0x080E06D0


/* PbSvGameQuery(int, char*) */

char * __regparm1 PbSvGameQuery(int param_1,char *param_2)

{
  long lVar1;
  char *__src;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  char *in_stack_00000008;
  int iVar3;
  size_t __n;
  
  in_stack_00000008[0xff] = '\0';
  if (param_2 == (char *)0x66) {
    uVar2 = __strtol_internal();
    iVar3 = PB_getPlayerInfo(uVar2);
    if (iVar3 == 0) {
      return "PB Error: Query Failed";
    }
  }
  else if ((int)param_2 < 0x67) {
    if (param_2 == (char *)0x65) {
      iVar3 = 10;
      lVar1 = PB_maxClients();
      ltoa(lVar1,in_stack_00000008,iVar3);
    }
  }
  else if (param_2 == (char *)0x67) {
    iVar3 = strcasecmp(in_stack_00000008,"fs_homepath");
    if (iVar3 == 0) {
      __n = 0xff;
      __src = (char *)PB_homepath(0,0,0xff,0);
    }
    else {
      iVar3 = strcasecmp(in_stack_00000008,"fs_basepath");
      if (iVar3 == 0) {
        __n = 0xff;
        __src = (char *)PB_basepath(0,0,0xff,extraout_EDX);
      }
      else {
        iVar3 = strcasecmp(in_stack_00000008,"version");
        if (iVar3 == 0) {
          __n = 0xff;
          __src = (char *)PB_getVersion(0,0,0xff,0);
        }
        else {
          __n = 0xff;
          __src = (char *)PB_examineSetting();
        }
      }
    }
    strncpy(in_stack_00000008,__src,__n);
  }
  return (char *)0x0;
}

