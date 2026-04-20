/*
 * Program: BF1942_r.exe
 * Function: FUN_0056d429
 * Entry: 0056d429
 * Naming: address-based
 */


int FUN_0056d429(uint param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (((int)param_1 < 1) || (uVar2 = thunk_FUN_0047360f(), uVar2 <= param_1)) {
    iVar4 = 0;
  }
  else {
    piVar1 = (int *)(*(int *)(in_ECX + 0x2c0) + param_1 * 4);
    iVar4 = 0;
    if (*piVar1 != -1) {
      FUN_0056b259(*piVar1);
      iVar4 = thunk_FUN_0042029c();
      if (iVar4 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"WorldObjTemplBF\\BFSoldier.cpp");
        iVar3 = FUN_006018db(4,local_3c,0x10ff,local_20);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "getItem() child not found");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
    }
  }
  return iVar4;
}


