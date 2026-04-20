/*
 * Program: BF1942_r.exe
 * Function: FUN_00822a0e
 * Entry: 00822a0e
 * Naming: address-based
 */


basic_istream<char,struct_std::char_traits<char>_> * FUN_00822a0e(void)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *in_EDX;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [32];
  uint *local_20;
  int local_1c;
  basic_istream<char,struct_std::char_traits<char>_> *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::operator>>(local_14,local_40);
  FUN_004daa00(0);
  uVar4 = 0;
  while (uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 find(local_40,'/',uVar4), *(uint *)npos_exref != uVar4) {
    local_10 = uVar4;
    FUN_0051667b(&local_10);
    uVar4 = uVar4 + 1;
  }
  if ((local_20 == (uint *)0x0) || (local_10 = local_1c - (int)local_20 >> 2, local_10 == 0)) {
    local_c = 1;
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (local_40);
LAB_00822ada:
    if (uVar4 != 0) {
      FUN_008227c8(uVar4,local_c);
      uVar1 = 0;
      local_10 = 0;
      if (local_c != 0) {
        do {
          local_8 = 0;
          if (uVar4 != 0) {
            do {
              pcVar2 = std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::operator[](local_40,uVar1);
              if (*pcVar2 == '*') {
                FUN_0081db64(local_8,local_10);
              }
              else if (*pcVar2 != '-') {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_78,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_5c,"AI\\AIStreamOperators.cpp");
                iVar3 = FUN_006018db(2,local_5c,0x32f,local_78);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40)
                                ,"Error in brushdefinition, expected *,- or / characters");
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_5c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_78);
                goto LAB_00822bbb;
              }
              local_8 = local_8 + 1;
              uVar1 = uVar1 + 1;
            } while (local_8 < uVar4);
          }
          local_10 = local_10 + 1;
          uVar1 = uVar1 + 1;
        } while (local_10 < local_c);
      }
      goto LAB_00822bbb;
    }
  }
  else {
    uVar4 = *local_20;
    local_c = 1;
    for (local_8 = 1; local_8 < local_10; local_8 = local_8 + 1) {
      if (uVar4 + 1 != local_20[local_8] - local_20[local_8 - 1]) goto LAB_00822ade;
      local_c = local_c + 1;
    }
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (local_40);
    if (uVar1 - *(int *)(local_1c + -4) == uVar4 + 1) {
      local_c = local_c + 1;
      goto LAB_00822ada;
    }
  }
LAB_00822ade:
  *in_EDX = 1;
  in_EDX[1] = 1;
  FUN_00822764(1);
  FUN_0081da87(0);
LAB_00822bbb:
  FUN_004dd382();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return local_14;
}


