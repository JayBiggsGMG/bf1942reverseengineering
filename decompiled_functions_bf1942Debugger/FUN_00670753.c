/*
 * Program: BF1942_r.exe
 * Function: FUN_00670753
 * Entry: 00670753
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x006707a9) */
/* WARNING: Removing unreachable block (ram,0x0067078d) */
/* WARNING: Removing unreachable block (ram,0x006707c2) */

void FUN_00670753(float *param_1)

{
  uint uVar1;
  float fVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x40);
  fVar2 = (float)(int)(uVar1 & 0xff000000);
  if ((int)(uVar1 & 0xff000000) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *param_1 = (float)(uVar1 & 0xff0000) * 0.003921569;
  param_1[1] = (float)(uVar1 & 0xff00) * 0.003921569;
  param_1[2] = (float)(uVar1 & 0xff) * 0.003921569;
  param_1[3] = fVar2 * 0.003921569;
  return;
}


