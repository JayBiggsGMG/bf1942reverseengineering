// Function: FUN_006a1ce0
// Address: 006a1ce0


undefined4 __fastcall FUN_006a1ce0(int param_1)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_0069c4d0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  cVar1 = FUN_0069d640(local_70);
  cVar2 = FUN_0069ce40();
  if (((cVar1 != '\0') && (cVar2 != '\0')) && (*(int *)(DAT_0095f2e0 + 4) != 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"gamespy")
    ;
    FUN_00470760(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    *(undefined4 *)(param_1 + 0x310) = 0;
    *(undefined4 *)(param_1 + 800) = 0;
    FUN_007d4e50();
    FUN_0069ec10();
    FUN_006a1c70(param_1 + 0x2fc);
    *(undefined1 *)(param_1 + 0x308) = 0;
    FUN_0069ccd0(0);
    bVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (local_70);
    if (bVar3) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,"gamespy");
      FUN_00470940(local_54);
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,"gamespy");
      uVar6 = 1;
      pcVar4 = (char *)std::operator+((char *)local_1c,
                                      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)&DAT_008c3834);
      uVar5 = std::operator+(local_38,pcVar4);
      FUN_0046faa0(local_54,uVar5,uVar6);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    *(undefined1 *)(param_1 + 0x29c) = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  return 1;
}


