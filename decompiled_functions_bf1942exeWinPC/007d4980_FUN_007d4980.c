// Function: FUN_007d4980
// Address: 007d4980


undefined4 __thiscall FUN_007d4980(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  float fVar2;
  float fVar3;
  int iVar4;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  fVar3 = in_stack_00000030;
  fVar2 = in_stack_0000002c;
  iVar4 = *(int *)(param_1 + 0x54);
  if (((((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0x58) - iVar4 >> 2) <= param_2)) ||
       (iVar4 = *(int *)(iVar4 + param_2 * 4), iVar4 == 0)) ||
      ((iVar1 = *(int *)(iVar4 + 8), iVar1 == 0 ||
       ((uint)(*(int *)(iVar4 + 0xc) - iVar1 >> 2) <= param_3)))) ||
     (this = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (iVar1 + param_3 * 4),
     this == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)) {
    fStack_18 = in_stack_00000030;
    fStack_1c = in_stack_0000002c;
    fStack_20 = in_stack_00000028;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_3c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x0000000c);
    FUN_007d4730(param_2);
    if ((*(int *)(param_1 + 0x68) != 0) && (*(char *)(param_1 + 0x6c) != '\0')) {
      fStack_18 = fVar3;
      fStack_1c = fVar2;
      fStack_20 = in_stack_00000028;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_3c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x0000000c);
      FUN_007d4730(param_2);
    }
  }
  else {
    fStack_18 = 1.1505954e-38;
    iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(this,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0x0000000c);
    if (iVar4 != 0) {
      fStack_18 = 1.1505978e-38;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (this,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x0000000c);
    }
    if (*(float *)(this + 0x3c) != in_stack_00000028) {
      *(float *)(this + 0x3c) = in_stack_00000028;
    }
    if (*(float *)(this + 0x40) != in_stack_0000002c) {
      *(float *)(this + 0x40) = in_stack_0000002c;
    }
    if (*(float *)(this + 0x44) != in_stack_00000030) {
      *(float *)(this + 0x44) = in_stack_00000030;
    }
    if (*(float *)(this + 0x48) != in_stack_00000034) {
      *(float *)(this + 0x48) = in_stack_00000034;
    }
    this[0x60] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0;
    this[0x38] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0;
    *(undefined4 *)(this + 0x84) = 0xffffffff;
    if ((*(int *)(param_1 + 0x68) != 0) && (*(char *)(param_1 + 0x6c) != '\0')) {
      fStack_18 = in_stack_00000030;
      fStack_1c = in_stack_0000002c;
      fStack_20 = in_stack_00000028;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_3c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x0000000c);
      FUN_007d4980(param_2,param_3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x0000000c);
      return 1;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000000c);
  return 1;
}


