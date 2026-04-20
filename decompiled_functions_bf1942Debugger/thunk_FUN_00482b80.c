/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00482b80
 * Entry: 00406b40
 * Naming: address-based
 */


undefined4 thunk_FUN_00482b80(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [28];
  int iStack_c;
  undefined4 uStack_8;
  
  cVar1 = thunk_FUN_004828c8();
  if (cVar1 != '\0') {
    DAT_00c549c0 = 1;
    cVar1 = thunk_FUN_0047032a();
    if ((cVar1 != '\0') && (cVar1 = thunk_FUN_00474a0d(), cVar1 != '\0')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,"Mods/BF1942/Archives/texture.rfa");
      FUN_0064d2ee(0,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,"BFMainNewRend\\Setup.cpp");
      iStack_c = FUN_006018db(4,abStack_28,0x2111,abStack_44);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(abStack_60,"BF1942 - texture.rfa checksum is 0x%X",uStack_8);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iStack_c + 0x40),pbVar2
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_44,"mods/bf1942/mod.dll");
      FUN_0064d2ee(0,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_44,"BFMainNewRend\\Setup.cpp");
      iVar3 = FUN_006018db(4,abStack_44,0x2114,abStack_28);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(abStack_60,"BF1942 - mod.dll checksum is 0x%X : 0x%X",uStack_8,
                            0xf474328e);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar2);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      thunk_FUN_004924c4();
      iVar4 = 0;
      iVar3 = DAT_00c1d618;
      while (iVar3 != 0) {
        iVar4 = iVar4 + 1;
        iVar3 = (&DAT_00c1d618)[iVar4];
      }
      while (iVar4 = iVar4 + -1, -1 < iVar4) {
        (**(code **)(*(int *)(&DAT_00c1d618)[iVar4] + 0x18))();
      }
      return 1;
    }
  }
  return 0;
}


