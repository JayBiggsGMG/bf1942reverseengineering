// Function: FUN_006a1e70
// Address: 006a1e70


void __fastcall FUN_006a1e70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)(DAT_00973ab8 + 0x260) != '\0') {
    FUN_007d4e50();
    if (*(char *)(param_1 + 0x308) == '\0') {
      FUN_006a1c70(param_1 + 0x2fc);
    }
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x310) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    *(undefined4 *)(iVar1 + 0x50) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"gamespy")
    ;
    uVar2 = FUN_0046fd10(local_1c);
    *(undefined4 *)(param_1 + 800) = uVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  return;
}


