// Original: closestQuadFromDirection
// Cleaned: closestQuadFromDirection
// Address: 0x08580350


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::closestQuadFromDirection(dice::ref2::Vec3) */

undefined4
dice::bf::ai::(anonymous_namespace)::closestQuadFromDirection
          (float param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  
  param_2 = 0.0;
  fVar1 = param_1 * param_1 + 0.0 + param_3 * param_3;
  if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
    if (ABS(fVar1) < _DAT_08665f9c) {
      param_1 = 0.0;
      param_2 = 0.0;
      param_3 = 0.0;
      iVar3 = -0x4e21;
      goto LAB_085803c0;
    }
    fVar1 = 1.0 / SQRT(fVar1);
    param_1 = param_1 * fVar1;
    param_2 = fVar1 * 0.0;
    param_3 = fVar1 * param_3;
  }
  iVar3 = 0;
LAB_085803c0:
  uVar2 = 0;
  if (iVar3 == 0) {
    if (param_1 * 0.0 + param_2 * 0.0 + param_3 < _DAT_086b6b00) {
      if (param_3 * _DAT_086648ec + param_1 * 0.0 + param_2 * 0.0 < _DAT_086b6b00) {
        if (param_3 * 0.0 + param_2 * 0.0 + param_1 < _DAT_086b6b00) {
          if (param_1 * -1.0 + param_2 * 0.0 + param_3 * 0.0 < _DAT_086b6b00) {
            if (param_1 * _DAT_086b6b04 + param_2 * 0.0 + param_3 * _DAT_086b6b04 < _DAT_086b6b00) {
              if (param_3 * _DAT_086b6b08 + param_1 * _DAT_086b6b08 + param_2 * 0.0 < _DAT_086b6b00)
              {
                if (param_3 * _DAT_086b6b08 + param_1 * _DAT_086b6b04 + param_2 * 0.0 <
                    _DAT_086b6b00) {
                  if (param_1 * -0.70710677 + param_2 * 0.0 + param_3 * _DAT_086b6b04 <
                      _DAT_086b6b00) {
                    uVar2 = 0xffffffff;
                  }
                  else {
                    uVar2 = 7;
                  }
                }
                else {
                  uVar2 = 6;
                }
              }
              else {
                uVar2 = 5;
              }
            }
            else {
              uVar2 = 4;
            }
          }
          else {
            uVar2 = 3;
          }
        }
        else {
          uVar2 = 2;
        }
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

