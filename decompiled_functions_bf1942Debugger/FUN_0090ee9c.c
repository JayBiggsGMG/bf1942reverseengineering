/*
 * Program: BF1942_r.exe
 * Function: FUN_0090ee9c
 * Entry: 0090ee9c
 * Naming: address-based
 */


int FUN_0090ee9c(void)

{
  int iVar1;
  
  if (DAT_00d3b010 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_00d3b014 - DAT_00d3b010 >> 2;
  }
  return DAT_00d3af84 - iVar1;
}


