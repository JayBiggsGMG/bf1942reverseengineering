/*
 * Program: BF1942_r.exe
 * Function: FUN_0063a6bc
 * Entry: 0063a6bc
 * Naming: address-based
 */


undefined1 FUN_0063a6bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_8;
  
  uVar1 = FUN_0063a03a(param_1,param_2,param_3);
  if (*(int *)(in_ECX + 0x298) == 0) {
    local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              (in_ECX + 0x27c);
    uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (local_8);
    if (uVar2 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\GeomBase\\AnimatedMesh.cpp");
      iVar3 = FUN_006018db(4,local_24,0x30a,local_40);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x48);
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "setSkin not used on geometrytemplate ");
      std::operator<<(pbVar4,pbVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    iVar3 = thunk_FUN_00494e6c(0x54);
    if (iVar3 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = FUN_006d28f0(local_8,(int)&param_3 + 3,0);
    }
    *(int *)(in_ECX + 0x298) = param_1;
    if (param_3._3_1_ == '\0') {
      if (param_1 != 0) {
        FUN_006d2839();
        thunk_FUN_00494f3a(param_1);
      }
      *(undefined4 *)(in_ECX + 0x298) = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\GeomBase\\AnimatedMesh.cpp");
      iVar3 = FUN_006018db(2,local_40,0x313,local_24);
      pcVar6 = "\" not found";
      pbVar5 = local_8;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Skin file \"");
      pbVar4 = std::operator<<(pbVar4,pbVar5);
      std::operator<<(pbVar4,pcVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  return uVar1;
}


