// Function: FUN_006a0860
// Address: 006a0860


void __thiscall FUN_006a0860(int param_1,char param_2)

{
  undefined4 uVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  *(char *)(param_1 + 0x308) = param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"gamespy");
  cVar2 = FUN_0046fbd0(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (cVar2 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"gamespy")
    ;
    FUN_0046fb70(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  *(undefined1 *)(param_1 + 0x29c) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"gamespy");
  FUN_00470760(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  FUN_007d4e50();
  *(undefined4 *)(param_1 + 0x310) = 1;
  if (param_2 == '\0') {
    *(int *)(param_1 + 0x314) = param_1 + 0x2fc;
    uVar1 = **(undefined4 **)(param_1 + 0x300);
    *(undefined1 *)(param_1 + 0x318) = 1;
    *(undefined4 *)(param_1 + 0x30c) = uVar1;
    *(undefined1 *)(param_1 + 0x319) = 0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x54) = *(undefined4 *)(param_1 + 0x304);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x50) = 0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x58) = 0;
  }
  else {
    *(int *)(param_1 + 0x314) = param_1 + 0x2f0;
    uVar1 = **(undefined4 **)(param_1 + 0x2f4);
    *(undefined1 *)(param_1 + 0x318) = 1;
    *(undefined4 *)(param_1 + 0x30c) = uVar1;
    *(undefined1 *)(param_1 + 0x319) = 0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x54) = *(undefined4 *)(param_1 + 0x2f8);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x50) = 0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x58) = 0;
    if (*(int *)(param_1 + 0x310) != 0) {
      do {
        FUN_0069fed0();
      } while (*(int *)(param_1 + 0x310) != 0);
      return;
    }
  }
  return;
}


