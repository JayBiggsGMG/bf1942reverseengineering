// Function: FUN_00459ae0
// Address: 00459ae0


undefined4 __fastcall
FUN_00459ae0(int param_1,char *param_2,char *param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (param_1 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,param_3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,param_2);
    iVar1 = FUN_00580ef0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    if (iVar1 != 0) {
      iVar1 = 0x25;
      bVar4 = true;
      pcVar2 = param_2;
      pcVar3 = "D057AA08-8CBF-42E3-9EAB-23B8FED1C279";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *pcVar2 == *pcVar3;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if (bVar4) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_4,"XPack1");
        return 1;
      }
      iVar1 = 0x25;
      bVar4 = true;
      pcVar2 = "B73B4A99-4173-4747-BBEC-0F05E966F9D2";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *param_2 == *pcVar2;
        param_2 = param_2 + 1;
        pcVar2 = pcVar2 + 1;
      } while (bVar4);
      if (bVar4) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_4,"XPack2");
        return 1;
      }
    }
  }
  return 0;
}


