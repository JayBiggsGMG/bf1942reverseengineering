/*
 * Program: BF1942_r.exe
 * Function: FUN_005669b0
 * Entry: 005669b0
 * Naming: address-based
 */


int FUN_005669b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = (**(code **)(*DAT_00c285d4 + 0x10))(param_1);
  if (iVar1 != 0) {
    iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))(0x94a1);
    if (iVar2 != 0) {
      return iVar1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"!spawner");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"WorldObjTemplBF\\ObjectiveManager.cpp");
    iVar1 = FUN_006018db(3,local_3c,0x82,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Object is not an ObjectSpawner.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return 0;
}


