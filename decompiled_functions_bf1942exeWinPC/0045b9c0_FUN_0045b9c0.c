// Function: FUN_0045b9c0
// Address: 0045b9c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045b9c0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (DAT_00973a84 == 0) {
    return;
  }
  if (DAT_00973a80 == 0) {
    if (DAT_00973950 != (HMODULE)0x0) goto LAB_0045b9e9;
  }
  else if (DAT_00973950 != (HMODULE)0x0) {
    _DAT_00973a98 = 0;
    DAT_00973a94 = (code *)0x0;
    FreeLibrary(DAT_00973950);
    DAT_00973950 = (HMODULE)0x0;
    return;
  }
  iVar1 = FUN_0045b600();
  if (iVar1 != 0) {
    return;
  }
LAB_0045b9e9:
  (*DAT_00973a94)(&DAT_00973948,0xe,0xffffffff,param_2,param_1,0);
  return;
}


