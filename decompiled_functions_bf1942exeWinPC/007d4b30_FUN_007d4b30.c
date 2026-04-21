// Function: FUN_007d4b30
// Address: 007d4b30


undefined4 __thiscall FUN_007d4b30(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_3c [28];
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  fVar3 = in_stack_00000030;
  fVar2 = in_stack_0000002c;
  if (((((*(int *)(param_1 + 0x54) == 0) ||
        ((uint)(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2) <= param_2)) ||
       (iVar1 = *(int *)(*(int *)(param_1 + 0x54) + param_2 * 4), iVar1 == 0)) ||
      ((iVar4 = *(int *)(iVar1 + 8), iVar4 == 0 ||
       ((uint)(*(int *)(iVar1 + 0xc) - iVar4 >> 2) <= param_3)))) ||
     (iVar1 = *(int *)(iVar4 + param_3 * 4), iVar1 == 0)) {
    fStack_18 = in_stack_00000030;
    fStack_1c = in_stack_0000002c;
    fStack_20 = in_stack_00000028;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_3c,
               (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)&stack0x0000000c);
    FUN_007d48b0(param_2);
    if ((*(int *)(param_1 + 0x68) != 0) && (*(char *)(param_1 + 0x6c) != '\0')) {
      fStack_18 = fVar3;
      fStack_1c = fVar2;
      fStack_20 = in_stack_00000028;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_3c,
                 (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)&stack0x0000000c);
      FUN_007d48b0(param_2);
    }
  }
  else {
    fStack_18 = 1.1506565e-38;
    iVar4 = std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::compare((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)(iVar1 + 0x1c),
                      (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)&stack0x0000000c);
    if (iVar4 != 0) {
      fStack_18 = 1.1506589e-38;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(iVar1 + 0x1c),
                  (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)&stack0x0000000c);
    }
    if (*(float *)(iVar1 + 0x3c) != in_stack_00000028) {
      *(float *)(iVar1 + 0x3c) = in_stack_00000028;
    }
    if (*(float *)(iVar1 + 0x40) != in_stack_0000002c) {
      *(float *)(iVar1 + 0x40) = in_stack_0000002c;
    }
    if (*(float *)(iVar1 + 0x44) != in_stack_00000030) {
      *(float *)(iVar1 + 0x44) = in_stack_00000030;
    }
    if (*(float *)(iVar1 + 0x48) != in_stack_00000034) {
      *(float *)(iVar1 + 0x48) = in_stack_00000034;
    }
    *(undefined1 *)(iVar1 + 0x60) = 0;
    *(undefined1 *)(iVar1 + 0x38) = 1;
    *(undefined4 *)(iVar1 + 0x84) = 0xffffffff;
    if ((*(int *)(param_1 + 0x68) != 0) && (*(char *)(param_1 + 0x6c) != '\0')) {
      fStack_18 = in_stack_00000030;
      fStack_1c = in_stack_0000002c;
      fStack_20 = in_stack_00000028;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (abStack_3c,
                 (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)&stack0x0000000c);
      FUN_007d4b30(param_2,param_3);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)&stack0x0000000c);
      return 1;
    }
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x0000000c);
  return 1;
}


