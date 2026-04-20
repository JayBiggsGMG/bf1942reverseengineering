/*
 * Program: BF1942_r.exe
 * Function: FUN_008dd47f
 * Entry: 008dd47f
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x008dd4e7) */
/* WARNING: Removing unreachable block (ram,0x008dd4f2) */
/* WARNING: Removing unreachable block (ram,0x008dd4ee) */
/* WARNING: Removing unreachable block (ram,0x008dd4f4) */
/* WARNING: Removing unreachable block (ram,0x008dd517) */
/* WARNING: Removing unreachable block (ram,0x008dd538) */
/* WARNING: Removing unreachable block (ram,0x008dd545) */
/* WARNING: Removing unreachable block (ram,0x008dd55b) */
/* WARNING: Removing unreachable block (ram,0x008dd56f) */
/* WARNING: Removing unreachable block (ram,0x008dd58b) */
/* WARNING: Removing unreachable block (ram,0x008dd595) */
/* WARNING: Removing unreachable block (ram,0x008dd5ab) */
/* WARNING: Removing unreachable block (ram,0x008dd5bf) */
/* WARNING: Removing unreachable block (ram,0x008dd5db) */
/* WARNING: Removing unreachable block (ram,0x008dd5e4) */
/* WARNING: Removing unreachable block (ram,0x008dd5f6) */
/* WARNING: Removing unreachable block (ram,0x008dd60a) */
/* WARNING: Removing unreachable block (ram,0x008dd626) */
/* WARNING: Removing unreachable block (ram,0x008dd62f) */
/* WARNING: Removing unreachable block (ram,0x008dd641) */
/* WARNING: Removing unreachable block (ram,0x008dd655) */
/* WARNING: Removing unreachable block (ram,0x008dd50a) */

undefined4 FUN_008dd47f(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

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
  cVar1 = FUN_008dc553(in_ECX,in_EDX);
  if (cVar1 == '\0') {
    FUN_008ce6f1(uVar3,local_10);
  }
  if ((param_5 == 0) && (iVar2 != 0)) {
    FUN_008cc0d4(1);
  }
  FUN_008ce720();
  return local_8;
}


