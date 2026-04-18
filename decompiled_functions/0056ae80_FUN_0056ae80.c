// Function: FUN_0056ae80
// Address: 0056ae80


int FUN_0056ae80(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [224];
  
  iVar1 = (**(code **)(*DAT_009a1cf4 + 0x10))(0x34);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0056ae30();
  }
  if (*(int *)(iVar1 + 0x30) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff04,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,"");
    iVar2 = FUN_005821a0(4,abStack_e0,0,&stack0xffffff04);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Not zero list at start");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff04);
    *(undefined4 *)(iVar1 + 4) = unaff_retaddr;
    return iVar1;
  }
  *(undefined4 *)(iVar1 + 4) = unaff_retaddr;
  return iVar1;
}


