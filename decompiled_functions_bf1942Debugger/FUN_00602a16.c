/*
 * Program: BF1942_r.exe
 * Function: FUN_00602a16
 * Entry: 00602a16
 * Naming: address-based
 */


void FUN_00602a16(uint *param_1,uint *param_2,uint *param_3)

{
  HANDLE pvVar1;
  int iVar2;
  uint *in_ECX;
  uint *in_EDX;
  undefined4 *puVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_c;
  uint local_8;
  
  if (DAT_00c4d27c != (code *)0x0) {
    uVar4 = 0x28;
    local_2c = 0x28;
    puVar3 = &local_2c;
    pvVar1 = GetCurrentProcess();
    iVar2 = (*DAT_00c4d27c)(pvVar1,puVar3,uVar4);
    if (iVar2 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_64,"Engine\\Io\\System.cpp");
      iVar2 = FUN_006018db(4,local_64,0x17f,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "getMemUsageEx error");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    else {
      *in_ECX = local_20 >> 10;
      *in_EDX = local_24 >> 10;
      *param_1 = local_28 >> 10;
      *param_2 = local_c >> 10;
      *param_3 = local_8 >> 10;
    }
  }
  return;
}


