/*
 * Program: BF1942_r.exe
 * Function: FUN_005f9ffb
 * Entry: 005f9ffb
 * Naming: address-based
 */


void FUN_005f9ffb(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = *(int **)(param_1 + 100);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 100))();
    if (iVar2 == 0xc42d) {
      iVar2 = in_ECX + 0xc;
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 100))();
      if (iVar2 != 0xc42e) {
        iVar2 = (**(code **)(*piVar1 + 100))();
        if (iVar2 == 0xc42f) {
          return;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\WorldPhysics\\ResponseManager.cpp");
        iVar2 = FUN_006018db(0,local_3c,0x79,local_20);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "Unknown ClassID in addObject()");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        return;
      }
      iVar2 = in_ECX + 0x14;
    }
    FUN_00601837(iVar2);
  }
  return;
}


