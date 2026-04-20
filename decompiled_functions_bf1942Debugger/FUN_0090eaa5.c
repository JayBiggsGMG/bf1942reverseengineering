/*
 * Program: BF1942_r.exe
 * Function: FUN_0090eaa5
 * Entry: 0090eaa5
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0090eaa5(void)

{
  int in_ECX;
  char in_DL;
  
  if (*(char *)(in_ECX + 0x28) != '\0') {
    if (in_DL != '\0') {
      _DAT_00d3af94 = _DAT_00d3af94 + 1;
      return;
    }
    _DAT_00d3af88 = _DAT_00d3af88 + 1;
    return;
  }
  if (*(char *)(in_ECX + 0x30) != '\0') {
    if (in_DL != '\0') {
      DAT_00d3af9c = DAT_00d3af9c + 1;
      return;
    }
    DAT_00d3af90 = DAT_00d3af90 + 1;
    return;
  }
  if (in_DL != '\0') {
    DAT_00d3af98 = DAT_00d3af98 + 1;
    return;
  }
  DAT_00d3af8c = DAT_00d3af8c + 1;
  return;
}


