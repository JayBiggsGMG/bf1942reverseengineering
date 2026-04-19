// Function: entry
// Address: 00804c1a


/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int entry(void)

{
  HMODULE pHVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  byte *pbVar7;
  _STARTUPINFOA local_7c;
  byte *local_38;
  int local_34;
  int local_30;
  char **local_2c;
  char **local_28;
  _startupinfo local_24;
  uint local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00947cb8;
  uStack_c = 0x804c26;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  if (((short)pHVar1->unused == 0x5a4d) &&
     (piVar5 = (int *)((int)&pHVar1->unused + pHVar1[0xf].unused), *piVar5 == 0x4550)) {
    if ((short)piVar5[6] == 0x10b) {
      if (0xe < (uint)piVar5[0x1d]) {
        iVar4 = piVar5[0x3a];
        goto LAB_00804c7d;
      }
    }
    else if (((short)piVar5[6] == 0x20b) && (0xe < (uint)piVar5[0x21])) {
      iVar4 = piVar5[0x3e];
LAB_00804c7d:
      local_20 = (uint)(iVar4 != 0);
      goto LAB_00804c83;
    }
  }
  local_20 = 0;
LAB_00804c83:
  local_8 = (undefined *)0x0;
  __set_app_type(2);
  _DAT_00a92984 = 0xffffffff;
  DAT_00a92988 = 0xffffffff;
  puVar2 = (undefined4 *)__p__fmode();
  *puVar2 = DAT_00a92820;
  puVar2 = (undefined4 *)__p__commode();
  *puVar2 = DAT_00a9281c;
  _DAT_00a92980 = *(undefined4 *)_adjust_fdiv_exref;
  FUN_00804f24();
  FUN_00804fc4();
  if (DAT_0095ad58 == 0) {
    __setusermatherr(FUN_00804fc4);
  }
  FUN_00804fb2();
  initterm(&DAT_00957590,&DAT_00957594);
  _atexit((_func_4879 *)&LAB_00804f68);
  local_24.newmode = DAT_00a92818;
  local_34 = __getmainargs(&local_30,&local_2c,&local_28,DAT_00a92814,&local_24);
  if (local_34 < 0) {
    _amsg_exit(8);
  }
  initterm(&DAT_00952000,&DAT_0095758c);
  local_38 = *(byte **)_acmdln_exref;
  if (*local_38 != 0x22) {
    do {
      if (*local_38 < 0x21) goto LAB_00804d6e;
      local_38 = local_38 + 1;
    } while( true );
  }
  do {
    local_38 = local_38 + 1;
    if (*local_38 == 0) break;
  } while (*local_38 != 0x22);
  if (*local_38 != 0x22) goto LAB_00804d6e;
  do {
    local_38 = local_38 + 1;
LAB_00804d6e:
    pbVar7 = local_38;
  } while ((*local_38 != 0) && (*local_38 < 0x21));
  local_7c.dwFlags = 0;
  GetStartupInfoA(&local_7c);
  if ((local_7c.dwFlags & 1) == 0) {
    uVar3 = 10;
  }
  else {
    uVar3 = (uint)local_7c.wShowWindow;
  }
  uVar6 = 0;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  iVar4 = FUN_00406740(pHVar1,uVar6,pbVar7,uVar3);
  if (local_20 == 0) {
                    /* WARNING: Subroutine does not return */
    exit(iVar4);
  }
  _cexit();
  return iVar4;
}


