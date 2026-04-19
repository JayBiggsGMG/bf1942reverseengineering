// Function: FUN_008035d0
// Address: 008035d0


void __fastcall FUN_008035d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  iVar1 = FUN_007f9790();
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"Default")
    ;
    uVar2 = FUN_007f9790();
    *(undefined4 *)(param_1 + 8) = uVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  return;
}


