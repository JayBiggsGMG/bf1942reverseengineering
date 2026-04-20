/*
 * Program: BF1942_r.exe
 * Function: FUN_0093fa8b
 * Entry: 0093fa8b
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0093fac4) */
/* WARNING: Removing unreachable block (ram,0x0093faf3) */

int FUN_0093fa8b(int param_1,uint *param_2)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = FUN_0093f94d(param_1,param_2 + 2);
  if (-1 < iVar1) {
    uVar3 = *param_2;
    iVar1 = 8;
    pfVar2 = (float *)(param_1 + 0xc);
    do {
      uVar4 = uVar3 & 0xf;
      uVar3 = uVar3 >> 4;
      *pfVar2 = (float)uVar4 * 0.06666667;
      pfVar2 = pfVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    uVar3 = param_2[1];
    iVar1 = 8;
    pfVar2 = (float *)(param_1 + 0x8c);
    do {
      uVar4 = uVar3 & 0xf;
      uVar3 = uVar3 >> 4;
      *pfVar2 = (float)uVar4 * 0.06666667;
      pfVar2 = pfVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = 0;
  }
  return iVar1;
}


