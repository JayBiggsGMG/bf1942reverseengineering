// Function: FUN_006e3840
// Address: 006e3840


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006e3840(int param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_c;
  
  if ((*(char *)(*(int *)(DAT_00a5c630 + 0x38) + 0xb5) != '\0') ||
     (*(int *)(DAT_00973ab8 + 0x100) == 3)) {
    if (*(int **)(DAT_00973ab8 + 0x6fc) == (int *)0x0) {
      return;
    }
    fStack_c = 1.0123372e-38;
    (**(code **)(**(int **)(DAT_00973ab8 + 0x6fc) + 0x14))();
    return;
  }
  if (DAT_0095f8d4 == (int *)0x0) {
    return;
  }
  fStack_c = 1.0122172e-38;
  iVar2 = (**(code **)(*DAT_0095f8d4 + 0x74))();
  if (iVar2 != 1) {
    return;
  }
  fStack_c = 1.0122204e-38;
  iVar2 = (**(code **)(*DAT_0095f8d4 + 0x84))();
  if (iVar2 == 5) {
    if (param_2 < _DAT_008dbe18 == (param_2 == _DAT_008dbe18)) {
      if (*(int **)(DAT_00973ab8 + 0x6fc) == (int *)0x0) {
        return;
      }
      fStack_c = 1.0123344e-38;
      (**(code **)(**(int **)(DAT_00973ab8 + 0x6fc) + 0x14))();
      return;
    }
    fVar1 = _DAT_008c53c8 - param_2 * _DAT_008c53cc;
    if (*(int **)(DAT_00973ab8 + 0x6fc) == (int *)0x0) {
      return;
    }
    fStack_c = 1.0123249e-38;
    (**(code **)(**(int **)(DAT_00973ab8 + 0x6fc) + 0x10))();
    uStack_10 = 0;
    fStack_14 = 1.0123283e-38;
    fStack_c = fVar1;
    (**(code **)(**(int **)(DAT_00973ab8 + 0x6fc) + 0x18))();
    uStack_18 = 1;
    uStack_1c = 0x6e3bab;
    fStack_14 = fVar1;
    (**(code **)(**(int **)(DAT_00973ab8 + 0x6fc) + 0x18))();
    return;
  }
  param_2 = param_2 / param_3;
  if ((param_2 < (float)_DAT_008eaf70 == (param_2 == (float)_DAT_008eaf70)) ||
     (param_2 <= (float)_DAT_00925a08)) {
    if (param_2 < (float)_DAT_00925a08 != (param_2 == (float)_DAT_00925a08)) {
      if (((float)_DAT_00925a08 <= param_2) || (param_2 < (float)_DAT_00925a00)) {
        if (((float)_DAT_00925a08 <= param_2) || (param_2 < (float)_DAT_00925a00)) {
          if (((float)_DAT_00925a00 <= param_2) || (param_2 < (float)_DAT_009259f8)) {
            if (((float)_DAT_009259f8 <= param_2) || (param_2 < (float)_DAT_008fdfb8)) {
              if (((float)_DAT_008fdfb8 <= param_2) || (param_2 < (float)_DAT_008fb7c8)) {
                if (((float)_DAT_008fb7c8 <= param_2) || (param_2 <= (float)_DAT_008d2a78)) {
                  if (*(int **)(DAT_00973ab8 + 0x6fc) != (int *)0x0) {
                    fStack_c = 1.0122986e-38;
                    (**(code **)(**(int **)(DAT_00973ab8 + 0x6fc) + 0x14))();
                  }
                  fStack_c = 0.0;
                  uStack_10 = 0x6e3acd;
                  FUN_006e3680();
                  fStack_c = 0.0;
                  uStack_10 = 0x6e3ad6;
                  FUN_006e3760();
                  return;
                }
                param_3 = 1.0;
              }
              else {
                param_3 = 0.8;
              }
            }
            else {
              param_3 = 0.7;
            }
          }
          else {
            param_3 = 0.6;
          }
        }
        else {
          param_3 = 0.5;
        }
      }
      else {
        param_3 = 0.4;
      }
      if (*(int **)(DAT_00973ab8 + 0x6fc) != (int *)0x0) {
        fStack_c = 1.0122888e-38;
        (**(code **)(**(int **)(DAT_00973ab8 + 0x6fc) + 0x10))();
        fStack_c = param_3;
        uStack_10 = 0;
        fStack_14 = 1.012292e-38;
        (**(code **)(**(int **)(DAT_00973ab8 + 0x6fc) + 0x18))();
        fStack_14 = fStack_c;
        uStack_18 = 1;
        uStack_1c = 0x6e3aad;
        (**(code **)(**(int **)(DAT_00973ab8 + 0x6fc) + 0x18))();
      }
      goto LAB_006e3af3;
    }
    *(undefined1 *)(param_1 + 0x2f) = 0;
  }
  else if (((*(char *)(param_1 + 0x2f) == '\0') && (*(int **)(DAT_00973ab8 + 0x6f4) != (int *)0x0))
          && (*(char *)(DAT_00973ab8 + 0x17d) != '\0')) {
    fStack_c = 0.0;
    uStack_10 = 0x6e38fc;
    piVar3 = (int *)(**(code **)(**(int **)(DAT_00973ab8 + 0x6f4) + 0xc))();
    if (piVar3 != (int *)0x0) {
      fStack_c = 4.2039e-45;
      uStack_10 = 0x6e390d;
      (**(code **)(*piVar3 + 0xc))();
      *(undefined1 *)(param_1 + 0x2f) = 1;
    }
  }
  if (*(int **)(DAT_00973ab8 + 0x6fc) != (int *)0x0) {
    fStack_c = 1.0123052e-38;
    (**(code **)(**(int **)(DAT_00973ab8 + 0x6fc) + 0x14))();
  }
LAB_006e3af3:
  if ((*(char *)(*(int *)(DAT_00a5c630 + 0xc) + 0x2c) != '\0') && (param_2 < (float)_DAT_008eaf70))
  {
    fStack_c = 1.4013e-45;
    uStack_10 = 2;
    fStack_14 = 0.0;
    uStack_18 = 0;
    uStack_1c = 0x41700000;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_38,"TOOLTIP_TICKETLOW");
    FUN_006cee60(0x1d);
    return;
  }
  return;
}


