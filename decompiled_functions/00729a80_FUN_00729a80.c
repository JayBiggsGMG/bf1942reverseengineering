// Function: FUN_00729a80
// Address: 00729a80


void __thiscall FUN_00729a80(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if ((DAT_00a7860c == 0) || (DAT_00a7860c == 4)) {
    iVar1 = FUN_0045baf0(0x108);
    if (iVar1 != 0) {
      FUN_00738cf0();
    }
    uVar2 = FUN_00727470();
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
    FUN_00735bb0(local_1c,param_2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  return;
}


