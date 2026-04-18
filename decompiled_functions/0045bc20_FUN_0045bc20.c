// Function: FUN_0045bc20
// Address: 0045bc20


void __fastcall FUN_0045bc20(int param_1)

{
  bool bVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [16];
  undefined4 uStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [56];
  
  if (*(char *)(param_1 + 0x17c) == '\0') {
    iVar2 = FUN_0045baf0();
    if (iVar2 == 0) {
      DAT_00a6bd20 = 0;
    }
    else {
      DAT_00a6bd20 = FUN_006d0ce0();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_60,"Bf1942/Levels/");
    FUN_006d1bc0();
    FUN_007de940();
    FUN_007de940();
    FUN_007de970();
    FUN_007de940();
    *(undefined1 *)(*(int *)(param_1 + 0x218) + 0x18) = 1;
    FUN_007de9a0();
    FUN_007de940();
    FUN_004452f0();
    uStack_50 = 0x45bcf8;
    bVar1 = std::operator==(local_38,"Chinese");
    if (!bVar1) {
      uStack_50 = 0x45bd17;
      bVar1 = std::operator==(local_38,"Japanese");
      if (!bVar1) {
        uStack_50 = 0x45bd36;
        std::operator==(local_38,"Korean");
      }
    }
    FUN_006bf7e0();
    FUN_00804af0();
    FUN_006d92b0();
    FUN_006dca10();
    *(undefined1 *)(param_1 + 0x17c) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  FUN_0069b580();
  FUN_006b0b70();
  return;
}


