// Original: len_of_coded_match
// Cleaned: coded::match
// Address: 0x080F25B0


int len_of_coded_match(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = -1;
  if (1 < param_1) {
    if (param_1 == 2) {
      if (((0x400 < param_2) || (param_3 == 0)) || (iVar1 = 2, 3 < param_3)) {
        iVar1 = -1;
      }
    }
    else if (((0xe < param_1) || (iVar1 = 2, 0x400 < param_2)) &&
            ((param_1 != 3 || ((0x800 < param_2 || (iVar1 = 2, param_3 < 4)))))) {
      if (param_2 < 0x4001) {
        iVar1 = 3;
        if (0x21 < param_1) {
          iVar1 = 4;
          for (param_1 = param_1 - 0x21; 0xff < param_1; param_1 = param_1 - 0xff) {
            iVar1 = iVar1 + 1;
          }
        }
      }
      else {
        iVar1 = -1;
        if ((param_2 < 0xc000) && (iVar1 = 3, 9 < param_1)) {
          iVar1 = 4;
          for (param_1 = param_1 - 9; 0xff < param_1; param_1 = param_1 - 0xff) {
            iVar1 = iVar1 + 1;
          }
        }
      }
    }
  }
  return iVar1;
}

