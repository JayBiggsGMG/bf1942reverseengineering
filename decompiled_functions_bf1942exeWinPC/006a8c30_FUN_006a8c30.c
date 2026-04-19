// Function: FUN_006a8c30
// Address: 006a8c30


void __fastcall FUN_006a8c30(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  FUN_007d4e50();
  FUN_006a7990();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x454),"");
  iVar1 = **(int **)(param_1 + 0x470);
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x454));
  (**(code **)(iVar1 + 0x54))(*(undefined4 *)(param_1 + 0x144),pcVar2);
  FUN_006a8840();
  *(undefined4 *)(param_1 + 0x484) = 0;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  return;
}


