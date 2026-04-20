/*
 * Program: BF1942_r.exe
 * Function: FUN_005ad772
 * Entry: 005ad772
 * Naming: address-based
 */


void FUN_005ad772(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = (int *)in_ECX[0x13];
  *in_ECX = &PTR_LAB_00b568b0;
  in_ECX[0x1b] = &PTR_LAB_00b5689c;
  (**(code **)(*piVar1 + 0x68))();
  (**(code **)(*piVar1 + 0x60))();
  if (in_ECX[0x16] != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\WorldObjTemplBase\\SimpleObject.cpp");
    iVar2 = FUN_006018db(0,local_3c,0xd8,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "dep: removing the AIObject component of a SimpleObject");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  FUN_005018ff(&DAT_00986f71,0);
  FUN_005018ff(&DAT_00986f74,0);
  if ((undefined4 *)in_ECX[0x44] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x44])(1);
  }
  FUN_005ac8e0();
  FUN_00581fe9();
  return;
}


