/*
 * Program: BF1942_r.exe
 * Function: FUN_00520af2
 * Entry: 00520af2
 * Naming: address-based
 */


bool FUN_00520af2(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  int iVar4;
  bool bVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar4 = 0;
  do {
    uVar1 = FUN_00603914(0xc);
    *(undefined2 *)(in_ECX + iVar4 * 2) = uVar1;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 6);
  uVar2 = FUN_00603914(0x20);
  *(undefined4 *)(in_ECX + 0xc) = uVar2;
  bVar5 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar5) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\bfmultiplayer\\PlayerAction.h");
    iVar4 = FUN_006018db(2,local_3c,0x9f,local_20);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"Error reading action from stream");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar5;
}


