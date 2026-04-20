/*
 * Program: BF1942_r.exe
 * Function: FUN_008d3750
 * Entry: 008d3750
 * Naming: address-based
 */


bool FUN_008d3750(uint *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar4 = *(int *)(in_ECX + 0x9c);
  if (-1 < iVar4) {
    if ((iVar4 < 2) || (iVar4 == 2)) {
      if ((param_1[3] != 0) &&
         ((uVar2 = ~((1 << ((byte)param_1[3] & 0x1f)) - 1U),
          *(uint *)(in_ECX + 0x40) == (uVar2 & *param_1) &&
          (*(uint *)(in_ECX + 0x48) == (param_1[2] & uVar2))))) {
        *param_1 = *(uint *)(in_ECX + 0x34);
        param_1[1] = *(uint *)(in_ECX + 0x38);
        param_1[2] = *(uint *)(in_ECX + 0x3c);
        return true;
      }
      iVar4 = abs(*param_1 - *(int *)(in_ECX + 0x34));
      if ((iVar4 <= *(int *)(in_ECX + 4)) &&
         (iVar3 = abs(param_1[2] - *(int *)(in_ECX + 0x3c)), iVar3 <= *(int *)(in_ECX + 4))) {
        return iVar3 + iVar4 <= *(int *)(in_ECX + 0x5c);
      }
      return false;
    }
    if (iVar4 == 3) {
      uVar1 = FUN_008d1dbd(in_ECX + 0x60,in_ECX + 0x6c);
      return (bool)uVar1;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"false");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIPathFinding\\AStarLocalSearch.cpp");
  iVar4 = FUN_006018db(3,local_3c,0x31b,local_20);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                  "Dont go here!!!");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return true;
}


