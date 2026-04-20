/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a993c
 * Entry: 0040a899
 * Naming: address-based
 */


void thunk_FUN_004a993c(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint in_stack_00000020;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  puVar1 = param_3;
  if (in_stack_00000020 < 0x10) {
    puVar1 = &param_3;
  }
  uVar2 = (**(code **)(*param_1 + 0x8c))(puVar1);
  *(undefined4 *)(in_ECX + 0x98) = uVar2;
  iVar3 = std::operator+((char *)abStack_20,
                         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)"Baseflag_");
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  uVar2 = (**(code **)(*param_1 + 0x8c))(iVar3);
  *(undefined4 *)(in_ECX + 0xa4) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_2);
  return;
}


