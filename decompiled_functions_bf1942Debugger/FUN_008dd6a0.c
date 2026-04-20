/*
 * Program: BF1942_r.exe
 * Function: FUN_008dd6a0
 * Entry: 008dd6a0
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x008dd708) */
/* WARNING: Removing unreachable block (ram,0x008dd713) */
/* WARNING: Removing unreachable block (ram,0x008dd70f) */
/* WARNING: Removing unreachable block (ram,0x008dd715) */
/* WARNING: Removing unreachable block (ram,0x008dd738) */
/* WARNING: Removing unreachable block (ram,0x008dd759) */
/* WARNING: Removing unreachable block (ram,0x008dd766) */
/* WARNING: Removing unreachable block (ram,0x008dd77c) */
/* WARNING: Removing unreachable block (ram,0x008dd790) */
/* WARNING: Removing unreachable block (ram,0x008dd7ac) */
/* WARNING: Removing unreachable block (ram,0x008dd7b6) */
/* WARNING: Removing unreachable block (ram,0x008dd7cc) */
/* WARNING: Removing unreachable block (ram,0x008dd7e0) */
/* WARNING: Removing unreachable block (ram,0x008dd7fc) */
/* WARNING: Removing unreachable block (ram,0x008dd805) */
/* WARNING: Removing unreachable block (ram,0x008dd817) */
/* WARNING: Removing unreachable block (ram,0x008dd82b) */
/* WARNING: Removing unreachable block (ram,0x008dd847) */
/* WARNING: Removing unreachable block (ram,0x008dd850) */
/* WARNING: Removing unreachable block (ram,0x008dd862) */
/* WARNING: Removing unreachable block (ram,0x008dd876) */
/* WARNING: Removing unreachable block (ram,0x008dd72b) */

undefined4 FUN_008dd6a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = param_5;
  if (param_5 == 0) {
    iVar2 = thunk_FUN_00494e6c(8);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_008a0e61(param_1 * param_2);
    }
  }
  uVar3 = FUN_008cdbea();
  cVar1 = FUN_008dc4bb(in_ECX,in_EDX);
  if (cVar1 == '\0') {
    FUN_008ce6f1(uVar3,local_10);
  }
  if ((param_5 == 0) && (iVar2 != 0)) {
    FUN_008cc0d4(1);
  }
  FUN_008ce720();
  return local_8;
}


