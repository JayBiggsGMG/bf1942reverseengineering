// Function: FUN_0047f810
// Address: 0047f810


int FUN_0047f810(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int unaff_EBX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      FUN_00480990();
      iVar1 = FUN_00474cb0();
      if (unaff_EBX == iVar1) {
        iVar1 = FUN_00474ca0();
        if (iVar1 == param_2) {
          return iVar2;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return -1;
}


