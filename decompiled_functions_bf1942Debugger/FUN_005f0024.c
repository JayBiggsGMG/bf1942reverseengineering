/*
 * Program: BF1942_r.exe
 * Function: FUN_005f0024
 * Entry: 005f0024
 * Naming: address-based
 */


void FUN_005f0024(void)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *in_ECX = &PTR_LAB_00b5ee90;
  if ((undefined4 *)in_ECX[0x47] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x47])();
    iVar1 = (**(code **)(*(int *)in_ECX[0x47] + 4))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\WorldObjTemplFx\\LensFlareGeom.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x74,local_20);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "m_flareShader:");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if ((int *)in_ECX[0x47] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x47] + 4))();
  }
  FUN_005efd6b();
  return;
}


