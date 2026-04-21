/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::isPow2
 * Entry: 0022ef18
 * Naming: semantic
 */


/* dice::ref2::rend::isPow2(int) */

undefined8 dice::ref2::rend::isPow2(int param_1)

{
  if (param_1 != 0x80) {
    if (param_1 < 0x80) {
      if (param_1 != 0x10) {
        if (param_1 < 0x10) {
          if (param_1 != 4) {
            if (param_1 < 4) {
              if (2 < param_1) {
                return 0;
              }
              if (param_1 < 1) {
                return 0;
              }
            }
            else if (param_1 != 8) {
              return 0;
            }
          }
        }
        else if (param_1 != 0x40) {
          if (0x3f < param_1) {
            return 0;
          }
          if (param_1 != 0x20) {
            return 0;
          }
        }
      }
    }
    else if (param_1 != 0x400) {
      if (param_1 < 0x400) {
        if ((param_1 != 0x200) && ((0x1ff < param_1 || (param_1 != 0x100)))) {
          return 0;
        }
      }
      else if (param_1 != 0x1000) {
        if (0xfff < param_1) {
          return 0;
        }
        if (param_1 != 0x800) {
          return 0;
        }
      }
    }
  }
  return 1;
}


