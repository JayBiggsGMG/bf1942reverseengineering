/*
 * Program: BF1942_r.exe
 * Function: FUN_008e888b
 * Entry: 008e888b
 * Naming: address-based
 */


undefined4 FUN_008e888b(undefined4 param_1,undefined4 param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar1;
  int in_ECX;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  float local_20;
  float local_1c;
  float local_18;
  
  local_18 = (float)param_1;
  local_1c = 1.308965e-38;
  local_18 = (float)FUN_008e46cd();
  local_1c = 1.308966e-38;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_008e46ee();
  if (this == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
    local_18 = in_stack_00000030;
    local_1c = in_stack_0000002c;
    local_20 = in_stack_00000028;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_3c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x0000000c);
    FUN_008e8665(param_1);
    if ((*(int *)(in_ECX + 0x68) != 0) && (*(char *)(in_ECX + 0x6c) != '\0')) {
      local_18 = in_stack_00000030;
      local_1c = in_stack_0000002c;
      local_20 = in_stack_00000028;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_3c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x0000000c);
      FUN_008e8665(param_1);
    }
  }
  else {
    local_18 = 1.3089694e-38;
    iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(this,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0x0000000c);
    if (iVar1 != 0) {
      local_18 = 1.3089717e-38;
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
    *(undefined4 *)(this + 0x84) = 0xffffffff;
    this[0x60] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0;
    this[0x38] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0;
    if ((*(int *)(in_ECX + 0x68) != 0) && (*(char *)(in_ECX + 0x6c) != '\0')) {
      local_18 = in_stack_00000030;
      local_1c = in_stack_0000002c;
      local_20 = in_stack_00000028;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_3c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x0000000c);
      FUN_008e888b(param_1,param_2);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000000c);
  return 1;
}


