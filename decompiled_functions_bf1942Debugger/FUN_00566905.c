/*
 * Program: BF1942_r.exe
 * Function: FUN_00566905
 * Entry: 00566905
 * Naming: address-based
 */


int FUN_00566905(int param_1)

{
  int iVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((param_1 != 0) && (iVar1 = FUN_005bde53(), iVar1 != -1)) {
    iVar1 = (**(code **)(*DAT_00c285d4 + 0x20))(iVar1);
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,(char *)&PTR_LAB_00b49cc0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"WorldObjTemplBF\\ObjectiveManager.cpp");
      iVar1 = FUN_006018db(3,local_3c,0x6c,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Object is not in grid. Flag OFIsInGrid must be set.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    else {
      iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))(0x94b5);
      if (iVar2 != 0) {
        return iVar1;
      }
    }
  }
  return 0;
}


