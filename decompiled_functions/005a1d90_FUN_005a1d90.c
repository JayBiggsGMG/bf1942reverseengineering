// Function: FUN_005a1d90
// Address: 005a1d90


void __fastcall FUN_005a1d90(undefined4 *param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_009033a8;
  local_4 = param_1;
  FUN_0059d2f0(&local_4);
  FUN_0044d250(&local_4,*(undefined4 *)param_1[0x241],(undefined4 *)param_1[0x241]);
  FUN_0045bb60(param_1[0x241]);
  param_1[0x241] = 0;
  param_1[0x242] = 0;
  iVar1 = 10;
  do {
    FUN_005a1ce0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xc3));
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 0xbe);
  iVar1 = 0xc;
  do {
    this = this + -0x1c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x62));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x5b));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x50));
  FUN_004926b0();
  FUN_004926b0();
  *param_1 = &PTR_LAB_009028a0;
  return;
}


