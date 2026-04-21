// Function: FUN_0061c150
// Address: 0061c150


void __fastcall FUN_0061c150(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = &PTR_LAB_009153d8;
  local_4 = param_1;
  FUN_0061bbd0(&local_4,*(undefined4 *)param_1[0xe],(undefined4 *)param_1[0xe]);
  FUN_0045bb60(param_1[0xe]);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_0061bb10(&local_4,*(undefined4 *)param_1[0xb],(undefined4 *)param_1[0xb]);
  FUN_0045bb60(param_1[0xb]);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 2));
  return;
}


