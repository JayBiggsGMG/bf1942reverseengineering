// Function: FUN_007248e0
// Address: 007248e0


void __thiscall
FUN_007248e0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_74 [4];
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 local_64;
  undefined1 *local_60;
  undefined1 local_48 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  int local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  int local_4;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54)) / 0x1c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
  FUN_0044c430(iVar1 + 1);
  local_60 = (undefined1 *)0x72493c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (iVar1 * 0x1c + *(int *)(param_1 + 0x54)),param_2);
  local_60 = (undefined1 *)0x724947;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,param_2);
  local_60 = (undefined1 *)0x72495a;
  local_24 = iVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,local_40);
  local_60 = local_48;
  local_4 = local_24;
  local_64 = 0x724974;
  FUN_00720b80();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  local_64 = 0;
  local_60 = (undefined1 *)0x0;
  uStack_70 = 0x7249a1;
  iStack_6c = iVar1 + 1;
  FUN_00724540();
  if (*(int *)(param_1 + 8) == 0) {
    local_60 = (undefined1 *)0x0;
  }
  else {
    local_60 = (undefined1 *)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2);
  }
  local_64 = 0x7249c5;
  FUN_00723ee0();
  return;
}


