/*
 * Program: BF1942_r.exe
 * Function: FUN_00742a71
 * Entry: 00742a71
 * Naming: address-based
 */


undefined4 FUN_00742a71(void)

{
  uint uVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  if (*(int *)(in_ECX + 0x408) == 0x12d2) {
    if ((0x17 < *(uint *)(in_ECX + 0x40c)) && (*(uint *)(in_ECX + 0x40c) < 0x1a)) {
      return 1;
    }
  }
  else if (*(int *)(in_ECX + 0x408) == 0x10de) {
    uVar1 = *(uint *)(in_ECX + 0x40c);
    if (uVar1 == 0x20) {
      uStack_4 = 2;
    }
    else if ((uVar1 < 0x28) || (0x2e < uVar1)) {
      if ((uVar1 < 0x100) || (0x103 < uVar1)) {
        if ((uVar1 < 0x110) || (0x113 < uVar1)) {
          if ((uVar1 < 0x150) || (0x153 < uVar1)) {
            if ((uVar1 < 0x200) || (0x203 < uVar1)) {
              if ((uVar1 < 0x170) || (0x172 < uVar1)) {
                if ((uVar1 < 0x174) || (0x179 < uVar1)) {
                  if (uVar1 < 0x250) {
                    return 0;
                  }
                  if (0x253 < uVar1) {
                    return 0;
                  }
                  uStack_4 = 10;
                }
                else {
                  uStack_4 = 9;
                }
              }
              else {
                uStack_4 = 8;
              }
            }
            else {
              uStack_4 = 7;
            }
          }
          else {
            uStack_4 = 6;
          }
        }
        else {
          uStack_4 = 5;
        }
      }
      else {
        uStack_4 = 4;
      }
    }
    else {
      uStack_4 = 3;
    }
    return uStack_4;
  }
  return 0;
}


