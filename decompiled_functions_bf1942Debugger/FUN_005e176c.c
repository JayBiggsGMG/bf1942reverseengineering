/*
 * Program: BF1942_r.exe
 * Function: FUN_005e176c
 * Entry: 005e176c
 * Naming: address-based
 */


bool FUN_005e176c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (DAT_00c4b240 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*DAT_00c4b240 + 0x14))(param_1);
    if (piVar1 != (int *)0x0) {
      if (*(int *)(in_ECX + 0x134) != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\WorldObjTemplLod\\LodObject.cpp");
        iVar2 = FUN_006018db(0,local_3c,0x3c,local_20);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "dep: actually removed an existing lod selector");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        (**(code **)(**(int **)(in_ECX + 0x134) + 4))();
        *(undefined4 *)(in_ECX + 0x134) = 0;
      }
      iVar2 = (**(code **)(*piVar1 + 0x18))();
      *(int *)(in_ECX + 0x134) = iVar2;
      return iVar2 != 0;
    }
  }
  return false;
}


