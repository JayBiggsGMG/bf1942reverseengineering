// Function: FUN_006a2390
// Address: 006a2390


void __fastcall FUN_006a2390(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_0091d03c;
  local_4 = param_1;
  FUN_006a1c70(param_1 + 0xbf);
  FUN_006a1c70(param_1 + 0xbc);
  FUN_006a13d0(&local_4,*(undefined4 *)param_1[0xc0],(undefined4 *)param_1[0xc0]);
  FUN_0045bb60(param_1[0xc0]);
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  FUN_006a13d0(&local_4,*(undefined4 *)param_1[0xbd],(undefined4 *)param_1[0xbd]);
  FUN_0045bb60(param_1[0xbd]);
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  puVar1 = (undefined4 *)param_1[0xb9];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_00478870(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[0xb9]);
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xb1));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xaa));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x9e));
  FUN_00401990();
  FUN_0069b2d0();
  return;
}


