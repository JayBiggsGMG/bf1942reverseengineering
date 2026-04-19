// Function: FUN_00611220
// Address: 00611220


int __thiscall FUN_00611220(undefined4 *param_1,short param_2)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = 0;
  if (0 < (int)param_1[1]) {
    psVar2 = (short *)*param_1;
    do {
      if (*psVar2 == param_2) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      psVar2 = psVar2 + 0x74;
      iVar1 = iVar1 + 1;
    } while (iVar3 < (int)param_1[1]);
  }
  return CONCAT22((short)((uint)iVar1 >> 0x10),0xffff);
}


