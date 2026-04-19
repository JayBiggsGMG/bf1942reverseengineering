// Function: FUN_004508c0
// Address: 004508c0


void __thiscall FUN_004508c0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  
  iVar1 = param_2;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_2 + 0xc);
  FUN_00444530(*(undefined4 *)(param_2 + 0x2c));
  uVar2 = 0;
  if (*(undefined4 **)(iVar1 + 0x2c) != (undefined4 *)0x0) {
    uVar2 = **(undefined4 **)(iVar1 + 0x2c);
  }
  FUN_00444530(uVar2);
  FUN_0078ffe0(&param_2,param_1,param_2);
  FUN_0045bb60(*(undefined4 *)(iVar1 + 0x2c));
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return;
}


