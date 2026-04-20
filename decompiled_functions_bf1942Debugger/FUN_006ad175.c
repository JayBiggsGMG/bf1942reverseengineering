/*
 * Program: BF1942_r.exe
 * Function: FUN_006ad175
 * Entry: 006ad175
 * Naming: address-based
 */


int FUN_006ad175(short param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  short *psVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = 0;
  if (0 < (int)in_ECX[1]) {
    psVar2 = (short *)*in_ECX;
    do {
      if (*psVar2 == param_1) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      psVar2 = psVar2 + 0x74;
      iVar1 = iVar1 + 1;
    } while (iVar3 < (int)in_ECX[1]);
  }
  return CONCAT22((short)((uint)iVar1 >> 0x10),0xffff);
}


