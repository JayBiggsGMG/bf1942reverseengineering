// Function: FUN_0069a170
// Address: 0069a170


undefined4 FUN_0069a170(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 < 0x501) {
    if (iVar1 == 0x500) {
      return 5;
    }
    if (iVar1 < 0x401) {
      if (iVar1 == 0x400) {
        return 3;
      }
      if (iVar1 != 0x280) {
        if (iVar1 == 800) {
          return 2;
        }
        *param_1 = 800;
        return 2;
      }
      return 1;
    }
    if (iVar1 == 0x480) {
      return 4;
    }
  }
  else {
    if (iVar1 == 0x640) {
      return 6;
    }
    if (iVar1 == 0x780) {
      return 7;
    }
    if (iVar1 == 0x800) {
      return 8;
    }
  }
  *param_1 = 800;
  return 2;
}


