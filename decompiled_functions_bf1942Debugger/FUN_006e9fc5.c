/*
 * Program: BF1942_r.exe
 * Function: FUN_006e9fc5
 * Entry: 006e9fc5
 * Naming: address-based
 */


bool FUN_006e9fc5(void)

{
  undefined4 uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  bool bVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (in_ECX + 0x14);
  if (*(char *)(in_ECX + 0x6d) == '\0') {
    uVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))(pbVar5,2,0,2);
    FUN_00604d99(uVar1);
  }
  else {
    uVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))(pbVar5,0,1);
    FUN_00604d99(uVar1);
    *(undefined1 *)(in_ECX + 0x6c) = 1;
  }
  bVar4 = *(int *)(in_ECX + 0x10) != 0;
  if (!bVar4) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\FlatArchive.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x29a,local_20);
    pcVar6 = "\"";
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Couldn\'t open flat archive file \"");
    pbVar3 = std::operator<<(pbVar3,pbVar5);
    std::operator<<(pbVar3,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return bVar4;
}


