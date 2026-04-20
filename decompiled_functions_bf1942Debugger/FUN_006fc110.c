/*
 * Program: BF1942_r.exe
 * Function: FUN_006fc110
 * Entry: 006fc110
 * Naming: address-based
 */


undefined1 FUN_006fc110(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_0060207d();
  iVar2 = FUN_006fa59e(local_3c);
  uVar1 = 0;
  if (iVar2 == 0) {
    uVar3 = FUN_00602043(0x5c);
    iVar2 = FUN_006fa59e(uVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (iVar2 == 0) {
      uVar3 = FUN_00602043(0x2f);
      iVar2 = FUN_006fa59e(uVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      if (iVar2 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_58,"Engine\\RendTexture\\TextureManager.cpp");
        iVar2 = FUN_006018db(0,local_58,0x1ff,local_20);
        pcVar6 = "\" since it haven\'t been loaded";
        pbVar5 = local_3c;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"Can\'t reload texture \"");
        pbVar4 = std::operator<<(pbVar4,pbVar5);
        std::operator<<(pbVar4,pcVar6);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        goto LAB_006fc217;
      }
    }
  }
  uVar1 = FUN_006fb61d(iVar2,local_3c);
LAB_006fc217:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return uVar1;
}


