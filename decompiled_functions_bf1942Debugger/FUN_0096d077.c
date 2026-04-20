/*
 * Program: BF1942_r.exe
 * Function: FUN_0096d077
 * Entry: 0096d077
 * Naming: address-based
 */


undefined4 FUN_0096d077(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(int *)(in_ECX + 8) == 0) && (*(char *)(in_ECX + 0xd) != '\0')) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\SfxPc\\BufferData.cpp");
    iVar2 = FUN_006018db(4,local_3c,0x1a6,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Messed up states in sound stop");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  piVar1 = *(int **)(in_ECX + 8);
  if ((piVar1 == (int *)0x0) || (*(char *)(in_ECX + 0xd) == '\0')) {
    uVar3 = 0;
  }
  else {
    (**(code **)(*piVar1 + 0x3c))(piVar1,0xffffd8f0);
    (**(code **)(**(int **)(in_ECX + 8) + 8))(*(int **)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined1 *)(in_ECX + 0xd) = 0;
    uVar3 = 1;
  }
  return uVar3;
}


