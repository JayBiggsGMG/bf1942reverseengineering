/*
 * Program: BF1942_r.exe
 * Function: FUN_00482f89
 * Entry: 00482f89
 * Naming: address-based
 */


undefined1
FUN_00482f89(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ofstream<char,struct_std::char_traits<char>_> local_10c [152];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [4];
  undefined4 ***local_1c [5];
  uint local_8;
  
  cVar1 = thunk_FUN_004828c8();
  uVar2 = 0;
  if (cVar1 != '\0') {
    uVar2 = 1;
    DAT_00c549c0 = 1;
    cVar1 = thunk_FUN_0047032a();
    if ((cVar1 == '\0') || (cVar1 = thunk_FUN_00474a0d(), cVar1 == '\0')) {
      uVar2 = 0;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1)
      ;
      cVar1 = (**(code **)(*DAT_00c4d2a0 + 0x10))(local_20);
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_58,"BFMainNewRend\\Setup.cpp");
        if (local_8 < 0x10) {
          local_1c[0] = local_1c;
        }
        iVar3 = FUN_006018db(4,local_58,0x216c,local_3c);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_74,"Couldn\'t find: %s",local_1c[0]);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        uVar2 = 0;
      }
      else {
        FUN_0064d2ee(0,0);
        std::basic_ofstream<char,struct_std::char_traits<char>_>::
        basic_ofstream<char,struct_std::char_traits<char>_>(local_10c,"checksum.txt",2);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                  ((basic_ostream<char,struct_std::char_traits<char>_> *)local_10c,(uint)param_1);
        std::basic_ofstream<char,struct_std::char_traits<char>_>::close(local_10c);
        std::basic_ofstream<char,struct_std::char_traits<char>_>::_vbase_destructor_(local_10c);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
  }
  return uVar2;
}


