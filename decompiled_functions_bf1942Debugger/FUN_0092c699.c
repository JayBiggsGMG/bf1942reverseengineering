/*
 * Program: BF1942_r.exe
 * Function: FUN_0092c699
 * Entry: 0092c699
 * Naming: address-based
 */


int FUN_0092c699(int param_1)

{
  int iVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  
  if (param_1 == 0) {
    DAT_00bffb14 = 0xffff;
    ppuVar2 = &PTR_FUN_00bffa28;
    ppuVar3 = &PTR_LAB_00bff940;
    for (iVar1 = 0x39; iVar1 != 0; iVar1 = iVar1 + -1) {
      *ppuVar3 = *ppuVar2;
      ppuVar2 = ppuVar2 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
  }
  else if (DAT_00bffb14 == 0xffff) {
    DAT_00bffb14 = 0;
    ppuVar2 = &PTR_FUN_00bffa28;
    ppuVar3 = &PTR_LAB_00bff940;
    for (iVar1 = 0x39; iVar1 != 0; iVar1 = iVar1 + -1) {
      *ppuVar3 = *ppuVar2;
      ppuVar2 = ppuVar2 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_0093959c(&PTR_LAB_00bff940);
    iVar1 = FUN_0092c3ee(4,"DisableD3DXPSGP",&param_1,4);
    if (iVar1 == 0) {
      param_1 = 0;
    }
    if (param_1 != 1) {
      iVar1 = FUN_0092c5e5(7);
      if (iVar1 == 0) {
        iVar1 = FUN_0092c5e5(10);
        if (iVar1 == 0) {
          iVar1 = FUN_0092c5e5(6);
          if (iVar1 != 0) {
            FUN_00938be0(&PTR_LAB_00bff940);
            DAT_00bffb14 = 3;
          }
        }
        else {
          FUN_00938cf0(&PTR_LAB_00bff940);
          DAT_00bffb14 = 2;
        }
      }
      else {
        FUN_00938ed5(&PTR_LAB_00bff940);
        DAT_00bffb14 = 1;
      }
    }
  }
  return DAT_00bffb14;
}


