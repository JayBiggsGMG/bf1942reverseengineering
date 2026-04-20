/*
 * Program: BF1942_r.exe
 * Function: FUN_0069f786
 * Entry: 0069f786
 * Naming: address-based
 */


void FUN_0069f786(int param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int *in_ECX;
  char *pcVar3;
  char *pcVar4;
  char local_1fc [128];
  char local_17c [320];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*in_ECX == 0) {
    sprintf(local_17c,"%*d splitPlane",param_1 << 2,param_1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\GeomBase\\Bsp.cpp");
    iVar1 = FUN_006018db(0,local_3c,0x1df,local_20);
    pcVar4 = " ";
    pcVar3 = "plane:";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             local_17c);
    std::operator<<(pbVar2,pcVar3);
    pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
    std::operator<<(pbVar2,pcVar4);
    thunk_FUN_0043ce59();
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (in_ECX[8] != 0) {
      FUN_0069f786(param_1 + 1);
    }
    if (in_ECX[9] != 0) {
      FUN_0069f786(param_1 + 1);
    }
  }
  else {
    sprintf(local_1fc,"%*d leafSz ",param_1 << 2,*in_ECX);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\GeomBase\\Bsp.cpp");
    iVar1 = FUN_006018db(0,local_20,0x1ea,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),local_1fc);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  return;
}


