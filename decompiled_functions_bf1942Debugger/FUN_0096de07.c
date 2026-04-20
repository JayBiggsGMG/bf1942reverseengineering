/*
 * Program: BF1942_r.exe
 * Function: FUN_0096de07
 * Entry: 0096de07
 * Naming: address-based
 */


undefined4 FUN_0096de07(void)

{
  undefined4 *puVar1;
  char in_CL;
  
  if (in_CL != '\0') {
    DAT_00d3dba8 = (undefined4 *)*DAT_00d3dba0;
  }
  puVar1 = DAT_00d3dba8;
  if (DAT_00d3dba8 != DAT_00d3dba0) {
    FUN_0071b30a();
    return puVar1[3];
  }
  return 0;
}


