// Original: isBloodAllowedInRegion
// Cleaned: isBloodAllowedInRegion
// Address: 0x080D6EB0


/* dice::bf::Setup::isBloodAllowedInRegion(int) */

undefined4 __thiscall dice::bf::Setup::isBloodAllowedInRegion(Setup *this,int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  
  if (param_1 == 0x40c) {
LAB_080d6ee0:
    uVar1 = 0;
  }
  else {
    if (param_1 < 0x40d) {
      if (0x10 < param_1) {
        if (0x12 < param_1) {
          bVar2 = param_1 == 0x407;
LAB_080d6ed3:
          if (!bVar2) goto LAB_080d6ed5;
        }
        goto LAB_080d6ee0;
      }
    }
    else if (0x410 < param_1) {
      if (0x412 < param_1) {
        bVar2 = param_1 == 0x812;
        goto LAB_080d6ed3;
      }
      goto LAB_080d6ee0;
    }
LAB_080d6ed5:
    uVar1 = 1;
  }
  return uVar1;
}

