/*
 * Program: BF1942_r.exe
 * Function: FUN_008cf4f6
 * Entry: 008cf4f6
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x008cf55e) */
/* WARNING: Removing unreachable block (ram,0x008cf569) */
/* WARNING: Removing unreachable block (ram,0x008cf565) */
/* WARNING: Removing unreachable block (ram,0x008cf56b) */
/* WARNING: Removing unreachable block (ram,0x008cf58e) */
/* WARNING: Removing unreachable block (ram,0x008cf5ab) */
/* WARNING: Removing unreachable block (ram,0x008cf5c1) */
/* WARNING: Removing unreachable block (ram,0x008cf5d5) */
/* WARNING: Removing unreachable block (ram,0x008cf5f1) */
/* WARNING: Removing unreachable block (ram,0x008cf5fb) */
/* WARNING: Removing unreachable block (ram,0x008cf611) */
/* WARNING: Removing unreachable block (ram,0x008cf625) */
/* WARNING: Removing unreachable block (ram,0x008cf641) */
/* WARNING: Removing unreachable block (ram,0x008cf64a) */
/* WARNING: Removing unreachable block (ram,0x008cf65c) */
/* WARNING: Removing unreachable block (ram,0x008cf670) */
/* WARNING: Removing unreachable block (ram,0x008cf68c) */
/* WARNING: Removing unreachable block (ram,0x008cf695) */
/* WARNING: Removing unreachable block (ram,0x008cf6a7) */
/* WARNING: Removing unreachable block (ram,0x008cf6bb) */
/* WARNING: Removing unreachable block (ram,0x008cf581) */

undefined4 FUN_008cf4f6(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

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
  cVar1 = FUN_008cc6d3(in_ECX,in_EDX);
  if (cVar1 == '\0') {
    FUN_008ce6f1(uVar3,local_10);
  }
  if ((param_5 == 0) && (iVar2 != 0)) {
    FUN_008cc0d4(1);
  }
  FUN_008ce720();
  return local_8;
}


