/*
 * Program: Battlefield 1942
 * Function: FUN_00004640
 * Entry: 00004640
 * Naming: address-based
 */


void FUN_00004640(undefined8 param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  void *local_20 [8];
  
  FUN_00004814();
  ___code_end__ = (undefined4)param_1;
  _NXArgv = param_2;
  _environ = param_3;
  if (*(code **)PTR_DAT_0095174c != (code *)0x0) {
    (**(code **)PTR_DAT_0095174c)();
  }
  if (*(code **)PTR_DAT_00951750 != (code *)0x0) {
    (**(code **)PTR_DAT_00951750)();
  }
  ___keymgr_dwarf2_register_sections();
  if (*(int *)PTR_SUB_008f1014 != 0) {
    (*(code *)PTR_SUB_008f1014)();
  }
  FUN_000047cc();
  if (*(int *)PTR_SUB_008f1010 != 0) {
    (*(code *)PTR_SUB_008f1010)();
  }
  FUN_00004868("__dyld_mod_term_funcs",local_20);
  if (local_20[0] != (void *)0x0) {
    _atexit(local_20[0]);
  }
  *(undefined4 *)PTR_DAT_00951754 = 0;
  pcVar2 = (char *)*param_2;
  if (pcVar2 != (char *)0x0) {
    pcVar5 = (char *)0x0;
    iVar4 = 0;
    cVar1 = *pcVar2;
    while (cVar1 != '\0') {
      if (pcVar2[iVar4] == '/') {
        pcVar5 = pcVar2 + iVar4;
      }
      iVar4 = iVar4 + 1;
      cVar1 = pcVar2[iVar4];
    }
    if (pcVar5 == (char *)0x0) {
      ___progname = (undefined *)*param_2;
    }
    else {
      ___progname = pcVar5 + 1;
    }
  }
  iVar4 = *param_3;
  piVar3 = param_3;
  while (iVar4 != 0) {
    piVar3 = piVar3 + 1;
    iVar4 = *piVar3;
  }
  iVar4 = _main(param_1,param_2,param_3,piVar3 + 1);
                    /* WARNING: Subroutine does not return */
  _exit(iVar4);
}


