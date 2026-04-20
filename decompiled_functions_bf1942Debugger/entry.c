/*
 * Program: BF1942_r.exe
 * Function: entry
 * Entry: 009220f0
 * Naming: semantic
 */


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
  
  local_8 = &DAT_00bc1bc8;
  uStack_c = 0x9220fc;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  if (((short)pHVar1->unused == 0x5a4d) &&
     (piVar5 = (int *)((int)&pHVar1->unused + pHVar1[0xf].unused), *piVar5 == 0x4550)) {
    if ((short)piVar5[6] == 0x10b) {
      if (0xe < (uint)piVar5[0x1d]) {
        iVar4 = piVar5[0x3a];
        goto LAB_00922153;
      }
    }
    else if (((short)piVar5[6] == 0x20b) && (0xe < (uint)piVar5[0x21])) {
      iVar4 = piVar5[0x3e];
LAB_00922153:
      local_20 = (uint)(iVar4 != 0);
      goto LAB_00922159;
    }
  }
  local_20 = 0;
LAB_00922159:
  local_8 = (undefined *)0x0;
  __set_app_type(2);
  _DAT_00d3dcac = 0xffffffff;
  DAT_00d3dcbc = 0xffffffff;
  puVar2 = (undefined4 *)__p__fmode();
  *puVar2 = DAT_00d3dac8;
  puVar2 = (undefined4 *)__p__commode();
  *puVar2 = DAT_00d3dac4;
  _DAT_00d3dca0 = *(undefined4 *)_adjust_fdiv_exref;
  FUN_00922592();
  FUN_0092263b();
  if (DAT_00bff938 == 0) {
    __setusermatherr(&LAB_00922638);
  }
  FUN_00922620();
  initterm(&DAT_00bfb9f4,&DAT_00bfbaf8);
  _atexit((_func_4879 *)&LAB_009225d6);
  local_24.newmode = DAT_00d3dac0;
  local_34 = __getmainargs(&local_30,&local_2c,&local_28,DAT_00d3dabc,&local_24);
  if (local_34 < 0) {
    _amsg_exit(8);
  }
  initterm(&DAT_00bf5000,&DAT_00bfb8f0);
  local_38 = *(byte **)_acmdln_exref;
  if (*local_38 != 0x22) {
    do {
      if (*local_38 < 0x21) goto LAB_00922244;
      local_38 = local_38 + 1;
    } while( true );
  }
  do {
    local_38 = local_38 + 1;
    if (*local_38 == 0) break;
  } while (*local_38 != 0x22);
  if (*local_38 != 0x22) goto LAB_00922244;
  do {
    local_38 = local_38 + 1;
LAB_00922244:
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
  iVar4 = thunk_FUN_00420114(pHVar1,uVar6,pbVar7,uVar3);
  if (local_20 == 0) {
                    /* WARNING: Subroutine does not return */
    exit(iVar4);
  }
  _cexit();
  return iVar4;
}


