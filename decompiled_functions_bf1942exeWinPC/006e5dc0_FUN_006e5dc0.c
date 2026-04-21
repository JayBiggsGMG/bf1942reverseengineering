// Function: FUN_006e5dc0
// Address: 006e5dc0


undefined4 __fastcall FUN_006e5dc0(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)(DAT_00973ab8 + 0x7ce) == '\0') {
    FUN_007d0a10(auStack_40,0);
    FUN_006d5340();
    pbStack_2c = local_1c;
    uStack_30 = 0x6e5e09;
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_007d0a10();
    pbStack_2c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6e5e13;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x2c),pbVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    iVar2 = FUN_007cfdb0();
    iVar3 = FUN_00412340();
    if (iVar2 <= iVar3) {
      iVar2 = **(int **)(param_1 + 0x58);
      FUN_007cfdb0();
      pbStack_2c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6e5e45;
      (**(code **)(iVar2 + 0x70))();
      return 1;
    }
    FUN_006e5370();
    FUN_006a52d0();
  }
  return 1;
}


