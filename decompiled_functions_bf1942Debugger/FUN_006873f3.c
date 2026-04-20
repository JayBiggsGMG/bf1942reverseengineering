/*
 * Program: BF1942_r.exe
 * Function: FUN_006873f3
 * Entry: 006873f3
 * Naming: address-based
 */


int FUN_006873f3(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1)

{
  bool bVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  
  iVar3 = 0;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (in_ECX + 4);
  do {
    bVar1 = std::operator==(pbVar2,param_1);
    if (bVar1) {
      return iVar3;
    }
    iVar3 = iVar3 + 1;
    pbVar2 = pbVar2 + 0x20;
  } while (iVar3 < 0x80);
  return -1;
}


