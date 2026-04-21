// Function: FUN_0080a75e
// Address: 0080a75e


int FUN_0080a75e(int param_1)

{
  int iVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  
  if (param_1 == 0) {
    DAT_0095af34 = 0xffff;
    ppuVar2 = &PTR_FUN_0095ae48;
    ppuVar3 = &PTR_LAB_0095ad60;
    for (iVar1 = 0x39; iVar1 != 0; iVar1 = iVar1 + -1) {
      *ppuVar3 = *ppuVar2;
      ppuVar2 = ppuVar2 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
  }
  else if (DAT_0095af34 == 0xffff) {
    DAT_0095af34 = 0;
    ppuVar2 = &PTR_FUN_0095ae48;
    ppuVar3 = &PTR_LAB_0095ad60;
    for (iVar1 = 0x39; iVar1 != 0; iVar1 = iVar1 + -1) {
      *ppuVar3 = *ppuVar2;
      ppuVar2 = ppuVar2 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_00814267(&PTR_LAB_0095ad60);
    iVar1 = FUN_0080a4b3(4,"DisableD3DXPSGP",&param_1,4);
    if (iVar1 == 0) {
      param_1 = 0;
    }
    if (param_1 != 1) {
      iVar1 = FUN_0080a6aa(7);
      if (iVar1 == 0) {
        iVar1 = FUN_0080a6aa(10);
        if (iVar1 == 0) {
          iVar1 = FUN_0080a6aa(6);
          if (iVar1 != 0) {
            FUN_008138f0(&PTR_LAB_0095ad60);
            DAT_0095af34 = 3;
          }
        }
        else {
          FUN_00813a00(&PTR_LAB_0095ad60);
          DAT_0095af34 = 2;
        }
      }
      else {
        FUN_00813be5(&PTR_LAB_0095ad60);
        DAT_0095af34 = 1;
      }
    }
  }
  return DAT_0095af34;
}


