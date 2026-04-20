// Original: closestQuadFromDirection
// Cleaned: closestQuadFromDirection
// Address: 0x08585E80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::closestQuadFromDirection(dice::ref2::Vec3) */

undefined4
dice::bf::ai::(anonymous_namespace)::closestQuadFromDirection
          (float param_1,undefined4 param_2,float param_3)

{
  undefined4 uVar1;
  
  if (param_1 * 0.0 + 0.0 + param_3 < _DAT_086b6b00) {
    if (param_1 * 0.0 + 0.0 + param_3 * _DAT_086648ec < _DAT_086b6b00) {
      if (param_1 + 0.0 + param_3 * 0.0 < _DAT_086b6b00) {
        if (_DAT_086648ec * param_1 + 0.0 + param_3 * 0.0 < _DAT_086b6b00) {
          if (param_1 * _DAT_086b6b04 + 0.0 + param_3 * _DAT_086b6b04 < _DAT_086b6b00) {
            if (param_1 * _DAT_086b6b08 + 0.0 + param_3 * _DAT_086b6b08 < _DAT_086b6b00) {
              if (param_1 * _DAT_086b6b04 + 0.0 + param_3 * _DAT_086b6b08 < _DAT_086b6b00) {
                if (param_3 * _DAT_086b6b04 + param_1 * -0.70710677 + 0.0 < _DAT_086b6b00) {
                  uVar1 = 0xffffffff;
                }
                else {
                  uVar1 = 7;
                }
              }
              else {
                uVar1 = 6;
              }
            }
            else {
              uVar1 = 5;
            }
          }
          else {
            uVar1 = 4;
          }
        }
        else {
          uVar1 = 3;
        }
      }
      else {
        uVar1 = 2;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

