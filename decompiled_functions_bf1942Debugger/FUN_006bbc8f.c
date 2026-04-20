/*
 * Program: BF1942_r.exe
 * Function: FUN_006bbc8f
 * Entry: 006bbc8f
 * Naming: address-based
 */


void FUN_006bbc8f(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  void *local_8;
  
  local_8 = (void *)0x0;
  iVar2 = FUN_006bb37e();
  cVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x44) + 0xc))(&local_8,0,iVar2 * 0x3c);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\GeomBase\\SkidMark.cpp");
    iVar2 = FUN_006018db(2,local_24,0x18d,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Failed to lock dynamic skidmark vertex block.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    this = local_40;
  }
  else {
    memcpy(local_8,*(void **)(*(int *)(in_ECX + 0x10) + 4),iVar2 * 0x3c);
    cVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x44) + 0x10))(1);
    if (cVar1 != '\0') {
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\GeomBase\\SkidMark.cpp");
    iVar2 = FUN_006018db(2,local_40,0x195,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Failed to unlock dynamic skidmark vertex block.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    this = local_24;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return;
}


