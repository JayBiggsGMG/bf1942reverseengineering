// Function: FUN_00624870
// Address: 00624870


void __fastcall FUN_00624870(int param_1)

{
  char *pcVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x40),0,*(uint *)npos_exref);
  puVar3 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar3 != *(undefined4 **)(param_1 + 0x20)) {
    do {
      pcVar1 = (char *)(**(code **)(*(int *)*puVar3 + 0x10))(&DAT_008c391c);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_1c,pcVar1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x40),pbVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(param_1 + 0x20));
  }
  FUN_00580fc0();
  return;
}


