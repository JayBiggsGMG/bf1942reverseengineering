/*
 * Program: BF1942_r.exe
 * Function: FUN_00520d75
 * Entry: 00520d75
 * Naming: address-based
 */


uint FUN_00520d75(undefined4 param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint extraout_EAX;
  int in_ECX;
  int iVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = FUN_00603842();
  local_8 = FUN_00603914(4);
  iVar3 = 0;
  local_c = 0;
  if (0 < local_8) {
    local_c = FUN_00603b1a(0x20);
  }
  if (0 < local_8) {
    piVar4 = (int *)(in_ECX + 0x88);
    do {
      cVar1 = FUN_00520af2(param_1);
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"BFMultiPlayer\\PlayerActionManager.cpp");
        iVar3 = FUN_006018db(2,local_2c,0xeb,local_48);
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_64,"Failed to read playerActions");
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar2)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        *(undefined4 *)(in_ECX + 0x10) = 2;
        return extraout_EAX & 0xffffff00;
      }
      *piVar4 = local_c + iVar3;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 6;
    } while (iVar3 < local_8);
  }
  FUN_00520d1f(local_8);
  iVar3 = FUN_00603842();
  *(int *)(in_ECX + 4) = iVar3 - local_10;
  return CONCAT31((int3)((uint)(iVar3 - local_10) >> 8),1);
}


