// Function: FUN_006a2470
// Address: 006a2470


undefined4 __fastcall FUN_006a2470(int param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [8];
  undefined4 uStack_5c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_58;
  char *pcStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pcStack_4c = (char *)0x6a2484;
  FUN_006a1c70();
  if (*(int *)(param_1 + 0x2f8) == 0) {
    FUN_006a1ef0();
    FUN_007d4e50();
  }
  FUN_0069e990();
  pcStack_4c = (char *)0x6a24b9;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"gamespy");
  pcStack_4c = (char *)0x6a24cc;
  cVar1 = FUN_0046fbd0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if (cVar1 != '\0') {
    pcStack_4c = (char *)0x6a24eb;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"gamespy")
    ;
    pcStack_4c = (char *)0x6a24fe;
    FUN_0046fb70();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  pcStack_4c = (char *)0x6a2517;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"gamespy");
  pcStack_4c = (char *)0x6a2529;
  FUN_00470760();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  pcStack_4c = (char *)0x6a2543;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_0069b790();
  pcStack_4c = "Ph";
  pcStack_4c = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(this);
  pcStack_50 = "Settings/Profiles";
  pbStack_58 = local_1c;
  pcStack_54 = "%s/%s/%s";
  uStack_5c = 0x6a2560;
  FUN_00580eb0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64,local_1c);
  cVar1 = FUN_006a16e0();
  if (cVar1 == '\0') {
    FUN_006a1ce0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return 1;
  }
  *(undefined4 *)(param_1 + 0x310) = 1;
  *(int *)(param_1 + 0x314) = param_1 + 0x2fc;
  *(undefined4 *)(param_1 + 0x30c) = **(undefined4 **)(param_1 + 0x300);
  *(undefined1 *)(param_1 + 0x318) = 1;
  *(undefined1 *)(param_1 + 0x319) = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x54) = *(undefined4 *)(param_1 + 0x304);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x50) = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x58) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return 1;
}


