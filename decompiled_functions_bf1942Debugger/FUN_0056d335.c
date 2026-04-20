/*
 * Program: BF1942_r.exe
 * Function: FUN_0056d335
 * Entry: 0056d335
 * Naming: address-based
 */


void FUN_0056d335(char param_1)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *in_ECX;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((param_1 < '\x01') || (*(int *)(in_ECX[0x13] + 0x38c) <= (int)param_1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"WorldObjTemplBF\\BFSoldier.cpp");
    iVar3 = FUN_006018db(4,local_3c,0x10ef,local_20);
    iVar2 = (int)param_1;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "disableItem(), wrong index:");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    iVar3 = param_1 * 4;
    piVar1 = (int *)(in_ECX[0xf7] + iVar3);
    if (*piVar1 != -1) {
      FUN_0056b259(*piVar1);
      iVar2 = thunk_FUN_0042029c();
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + in_ECX[0xf7]) = 0xffffffff;
      }
      else {
        if (*(int *)(iVar2 + 0x50) != 0) {
          (**(code **)(*in_ECX + 0x80))(iVar2);
        }
        piVar1 = (int *)thunk_FUN_004274c6();
        (**(code **)(*piVar1 + 0x28))();
      }
    }
  }
  return;
}


