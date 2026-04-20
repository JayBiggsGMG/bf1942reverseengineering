/*
 * Program: BF1942_r.exe
 * Function: FUN_004febf9
 * Entry: 004febf9
 * Naming: address-based
 */


bool FUN_004febf9(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 *in_ECX;
  bool bVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar1 = FUN_00603b1a(4);
  *in_ECX = uVar1;
  uVar1 = FUN_00603b1a(4);
  in_ECX[1] = uVar1;
  uVar1 = FUN_00603b1a(4);
  in_ECX[2] = uVar1;
  uVar1 = FUN_00603b1a(4);
  in_ECX[3] = uVar1;
  uVar1 = FUN_00603b1a(4);
  in_ECX[4] = uVar1;
  uVar1 = FUN_00603b1a(4);
  in_ECX[5] = uVar1;
  uVar1 = FUN_00603b1a(4);
  in_ECX[6] = uVar1;
  uVar1 = FUN_00603b1a(4);
  in_ECX[7] = uVar1;
  uVar1 = FUN_00603b1a(4);
  in_ECX[8] = uVar1;
  uVar1 = FUN_00603b1a(4);
  in_ECX[0x12] = uVar1;
  bVar4 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar4) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFScoreSystem\\ScoreManager.cpp");
    iVar2 = FUN_006018db(4,local_3c,0x66,local_20);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"Error reading stateToStream");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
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
  return bVar4;
}


