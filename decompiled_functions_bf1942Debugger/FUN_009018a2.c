/*
 * Program: BF1942_r.exe
 * Function: FUN_009018a2
 * Entry: 009018a2
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009018a2(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if ((_DAT_00d3a70c & 1) == 0) {
    _DAT_00d3a70c = _DAT_00d3a70c | 1;
    DAT_00d3a6f4 = 0;
    _DAT_00d3a708 = 0;
  }
  if (in_ECX != 0) {
    cVar1 = FUN_00901770(in_ECX);
    if (cVar1 == '\0') {
      uVar2 = FUN_00901828(in_ECX);
      return uVar2;
    }
  }
  return DAT_00d3a6f4;
}


