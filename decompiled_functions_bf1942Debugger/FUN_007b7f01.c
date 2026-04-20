/*
 * Program: BF1942_r.exe
 * Function: FUN_007b7f01
 * Entry: 007b7f01
 * Naming: address-based
 */


void FUN_007b7f01(float param_1,float param_2)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  undefined4 local_8;
  
  if ((*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb5) != '\0') ||
     (*(int *)(DAT_00c1de90 + 0x100) == 3)) {
    if (*(int **)(DAT_00c1de90 + 0x6fc) == (int *)0x0) {
      return;
    }
    fStack_14 = 1.1342483e-38;
    (**(code **)(**(int **)(DAT_00c1de90 + 0x6fc) + 0x14))();
    return;
  }
  if (DAT_00c06104 == (int *)0x0) {
    return;
  }
  fStack_14 = 1.134142e-38;
  iVar2 = (**(code **)(*DAT_00c06104 + 0x74))();
  if (iVar2 != 1) {
    return;
  }
  fStack_14 = 1.1341453e-38;
  iVar2 = (**(code **)(*DAT_00c06104 + 0x84))();
  if (iVar2 == 5) {
    piVar3 = *(int **)(DAT_00c1de90 + 0x6fc);
    if (param_1 < 10.0 == (param_1 == 10.0)) {
      if (piVar3 == (int *)0x0) {
        return;
      }
      fStack_14 = 1.1342456e-38;
      (**(code **)(*piVar3 + 0x14))();
      return;
    }
    fVar1 = 1.0 - param_1 * 0.1;
    if (piVar3 == (int *)0x0) {
      return;
    }
    fStack_14 = 1.1342372e-38;
    (**(code **)(*piVar3 + 0x10))();
    uStack_18 = 0;
    fStack_1c = 1.1342405e-38;
    fStack_14 = fVar1;
    (**(code **)(**(int **)(DAT_00c1de90 + 0x6fc) + 0x18))();
    uStack_20 = 1;
    uStack_24 = 0x7b821c;
    fStack_1c = fVar1;
    (**(code **)(**(int **)(DAT_00c1de90 + 0x6fc) + 0x18))();
    return;
  }
  param_1 = param_1 / param_2;
  if ((param_1 < 0.2 == (param_1 == 0.2)) || (param_1 <= 0.05)) {
    if (param_1 < 0.05 != (param_1 == 0.05)) {
      if ((0.05 <= param_1) || (param_1 < 0.04)) {
        if ((0.05 <= param_1) || (param_1 < 0.04)) {
          if ((0.04 <= param_1) || (param_1 < 0.03)) {
            if ((0.03 <= param_1) || (param_1 < 0.02)) {
              if ((0.02 <= param_1) || (param_1 < 0.01)) {
                if ((0.01 <= param_1) || (param_1 <= 0.0)) {
                  if (*(int **)(DAT_00c1de90 + 0x6fc) != (int *)0x0) {
                    fStack_14 = 1.1342114e-38;
                    (**(code **)(**(int **)(DAT_00c1de90 + 0x6fc) + 0x14))();
                  }
                  fStack_14 = 0.0;
                  uStack_18 = 0x7b813b;
                  FUN_007b7d5d();
                  fStack_14 = 0.0;
                  uStack_18 = 0x7b8143;
                  FUN_007b7e2f();
                  return;
                }
                local_8 = 0x3f800000;
              }
              else {
                local_8 = 0x3f4ccccd;
              }
            }
            else {
              local_8 = 0x3f333333;
            }
          }
          else {
            local_8 = 0x3f19999a;
          }
        }
        else {
          local_8 = 0x3f000000;
        }
      }
      else {
        local_8 = 0x3ecccccd;
      }
      if (*(int **)(DAT_00c1de90 + 0x6fc) != (int *)0x0) {
        fStack_14 = 1.1342014e-38;
        (**(code **)(**(int **)(DAT_00c1de90 + 0x6fc) + 0x10))();
        uStack_18 = 0;
        fStack_1c = 1.1342048e-38;
        fStack_14 = (float)local_8;
        (**(code **)(**(int **)(DAT_00c1de90 + 0x6fc) + 0x18))();
        fStack_1c = (float)local_8;
        uStack_20 = 1;
        uStack_24 = 0x7b811d;
        (**(code **)(**(int **)(DAT_00c1de90 + 0x6fc) + 0x18))();
      }
      goto LAB_007b8161;
    }
    *(undefined1 *)(in_ECX + 0x2f) = 0;
  }
  else if (((*(char *)(in_ECX + 0x2f) == '\0') && (*(int **)(DAT_00c1de90 + 0x6f4) != (int *)0x0))
          && (*(char *)(DAT_00c1de90 + 0x17d) != '\0')) {
    fStack_14 = 0.0;
    uStack_18 = 0x7b7fbc;
    piVar3 = (int *)(**(code **)(**(int **)(DAT_00c1de90 + 0x6f4) + 0xc))();
    if (piVar3 != (int *)0x0) {
      fStack_14 = 4.2039e-45;
      uStack_18 = 0x7b7fcd;
      (**(code **)(*piVar3 + 0xc))();
      *(undefined1 *)(in_ECX + 0x2f) = 1;
    }
  }
  if (*(int **)(DAT_00c1de90 + 0x6fc) != (int *)0x0) {
    fStack_14 = 1.1342178e-38;
    (**(code **)(**(int **)(DAT_00c1de90 + 0x6fc) + 0x14))();
  }
LAB_007b8161:
  if ((*(char *)(*(int *)(DAT_00d07898 + 0xc) + 0x2c) != '\0') && (param_1 < 0.2)) {
    fStack_14 = 1.4013e-45;
    uStack_18 = 2;
    fStack_1c = 0.0;
    uStack_20 = 0;
    uStack_24 = 0x41700000;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_40,"TOOLTIP_TICKETLOW");
    FUN_007a494f(0x1d);
  }
  return;
}


