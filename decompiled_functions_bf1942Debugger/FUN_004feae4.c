/*
 * Program: BF1942_r.exe
 * Function: FUN_004feae4
 * Entry: 004feae4
 * Naming: address-based
 */


bool FUN_004feae4(int param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 *in_ECX;
  bool bVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_00603ae9(*in_ECX,4);
  FUN_00603ae9(in_ECX[1],4);
  FUN_00603ae9(in_ECX[2],4);
  FUN_00603ae9(in_ECX[3],4);
  FUN_00603ae9(in_ECX[4],4);
  FUN_00603ae9(in_ECX[5],4);
  FUN_00603ae9(in_ECX[6],4);
  FUN_00603ae9(in_ECX[7],4);
  FUN_00603ae9(in_ECX[8],4);
  FUN_00603ae9(in_ECX[0x12],4);
  bVar3 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFScoreSystem\\ScoreManager.cpp");
    iVar1 = FUN_006018db(4,local_3c,0x4c,local_20);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"Error writing stateToStream");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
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
  return bVar3;
}


