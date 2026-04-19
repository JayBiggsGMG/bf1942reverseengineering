// Function: FUN_007438e0
// Address: 007438e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007438e0(int param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_19c [412];
  
  fVar5 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
  fVar2 = (float)fVar5;
  if (((*(int *)(param_1 + 0x22c) != 3) && (*(char *)(param_1 + 0x234) == '\0')) &&
     (fVar2 < *(float *)(param_1 + 0x230) + _DAT_008dbe18)) {
    if ((*(uint *)(*(int *)(param_1 + 4) + 0xe0) & 0x10000000) == 0) {
      return;
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x70) = 0;
    return;
  }
  uVar4 = *(uint *)(param_1 + 0xa4) & 0xffff;
  if (uVar4 == 0) {
    return;
  }
  piVar1 = (int *)(*DAT_00a786f0 + -8 + uVar4 * 8);
  if (*(short *)((int)piVar1 + 6) != (short)(*(uint *)(param_1 + 0xa4) >> 0x10)) {
    return;
  }
  iVar3 = *piVar1;
  if (iVar3 == 0) {
    return;
  }
  iVar3 = (**(code **)(**(int **)(iVar3 + 0x20) + 0x9c))();
  if (iVar3 != 1) {
    if (iVar3 == 2) {
      iVar3 = *(int *)(param_1 + 0x22c);
      if (iVar3 == 1) {
        if ((*(uint *)(*(int *)(param_1 + 4) + 0xe0) & 0x10000000) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x70) = 0;
        }
        if ((*(uint *)(*(int *)(param_1 + 4) + 0xe0) & 0x20000000) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x74) = 0;
        }
        *(float *)(param_1 + 0x230) = fVar2;
        *(undefined1 *)(param_1 + 0x234) = 1;
        return;
      }
      if (iVar3 == 2) {
        if ((*(uint *)(*(int *)(param_1 + 4) + 0xe0) & 0x20000000) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x74) = 0x3f800000;
        }
        goto LAB_00743c7d;
      }
      if (iVar3 != 3) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d4,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1f0,"")
        ;
        iVar3 = FUN_005821a0(4,abStack_1f0,0,abStack_1d4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "Internal error, unknown pose.");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1f0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d4);
        return;
      }
    }
    else {
      if (iVar3 != 3) {
        *(undefined1 *)(param_1 + 0x234) = 0;
        *(undefined4 *)(param_1 + 0x22c) = 1;
        return;
      }
      iVar3 = *(int *)(param_1 + 0x22c);
      if (iVar3 != 1) {
        if (iVar3 == 2) {
          if ((*(uint *)(*(int *)(param_1 + 4) + 0xe0) & 0x20000000) != 0) {
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x74) = 0x3f800000;
          }
          if ((*(uint *)(*(int *)(param_1 + 4) + 0xe0) & 0x10000000) != 0) {
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x70) = 0;
          }
          *(float *)(param_1 + 0x230) = fVar2;
          *(undefined1 *)(param_1 + 0x234) = 1;
          return;
        }
        if (iVar3 != 3) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1b8,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_19c,"");
          iVar3 = FUN_005821a0(4,abStack_19c,0,abStack_1b8);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "Internal error, unknown pose.");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_19c)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b8)
          ;
          return;
        }
        goto LAB_00743c66;
      }
    }
    if ((*(uint *)(*(int *)(param_1 + 4) + 0xe0) & 0x20000000) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x74) = 0;
    }
    if ((*(uint *)(*(int *)(param_1 + 4) + 0xe0) & 0x10000000) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x70) = 0x3f800000;
    }
LAB_00743b42:
    *(float *)(param_1 + 0x230) = fVar2;
    *(undefined1 *)(param_1 + 0x234) = 1;
    return;
  }
  iVar3 = *(int *)(param_1 + 0x22c);
  if (iVar3 != 1) {
    if (iVar3 != 2) {
      if (iVar3 != 3) {
        return;
      }
      if ((*(uint *)(*(int *)(param_1 + 4) + 0xe0) & 0x20000000) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x74) = 0;
      }
      if ((*(uint *)(*(int *)(param_1 + 4) + 0xe0) & 0x10000000) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x70) = 0x3f800000;
      }
      *(float *)(param_1 + 0x230) = fVar2;
      *(undefined1 *)(param_1 + 0x234) = 1;
      return;
    }
    if ((*(uint *)(*(int *)(param_1 + 4) + 0xe0) & 0x20000000) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x74) = 0x3f800000;
    }
    if ((*(uint *)(*(int *)(param_1 + 4) + 0xe0) & 0x10000000) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x70) = 0;
    }
    goto LAB_00743b42;
  }
LAB_00743c66:
  if ((*(uint *)(*(int *)(param_1 + 4) + 0xe0) & 0x20000000) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x74) = 0;
  }
LAB_00743c7d:
  if ((*(uint *)(*(int *)(param_1 + 4) + 0xe0) & 0x10000000) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x70) = 0;
  }
  *(undefined1 *)(param_1 + 0x234) = 0;
  return;
}


