// Function: FUN_00460be0
// Address: 00460be0


undefined4 __fastcall FUN_00460be0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_104;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [232];
  
  puVar1 = DAT_008dcbd4;
  if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
    uStack_104 = 0x460bff;
    (**(code **)(**(int **)(param_1 + 0xc4) + 4))();
  }
  uStack_104 = 0;
  iVar2 = (**(code **)(*DAT_009a4f50 + 0x28))(puVar1,DAT_008dcbd0);
  *(int *)(param_1 + 0xc4) = iVar2;
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_104,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8,"");
    iVar2 = FUN_005821a0(4,abStack_e8,0,&uStack_104);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Failed to create the object drawer");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_104);
  }
  return 1;
}


