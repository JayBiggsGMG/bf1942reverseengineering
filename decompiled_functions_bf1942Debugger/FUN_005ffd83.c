/*
 * Program: BF1942_r.exe
 * Function: FUN_005ffd83
 * Entry: 005ffd83
 * Naming: address-based
 */


void FUN_005ffd83(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = *(int *)(in_ECX + 0x60);
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\WorldObjTemplVehicle\\Floatingbundle.cpp");
    iVar1 = FUN_006018db(4,local_3c,0x23,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "No physicsNodeComp!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    if ((*(int *)(in_ECX + 0x50) != 0) && (0.0 < *(float *)(*(int *)(in_ECX + 0x4c) + 0x210))) {
      FUN_005fdedb(*(int *)(in_ECX + 0x4c),1,param_1);
      *(float *)(in_ECX + 0x15c) = -*(float *)(in_ECX + 0x120);
    }
    *(undefined4 *)(iVar1 + 0xa0) = *(undefined4 *)(in_ECX + 0x15c);
  }
  return;
}


