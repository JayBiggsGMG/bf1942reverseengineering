/*
 * Program: BF1942_r.exe
 * Function: FUN_006fd125
 * Entry: 006fd125
 * Naming: address-based
 */


undefined1
FUN_006fd125(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  cVar1 = FUN_006fd0ab(param_1,local_5c);
  if (cVar1 != '\0') {
    bVar2 = std::operator!=(local_5c,"[CubeMap]");
    if (!bVar2) {
      iVar7 = 0;
      do {
        cVar1 = FUN_006fd0ab(param_1,param_2);
        if (cVar1 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,"Engine\\RendTexture\\TextureHandlerCube.cpp");
          iVar7 = FUN_006018db(2,local_40,0x8e,local_24);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                          "Error parsing stream");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          pbVar5 = local_24;
          goto LAB_006fd2cd;
        }
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find(param_2,"=",0);
        if (uVar3 == *(uint *)npos_exref) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_24,"Engine\\RendTexture\\TextureHandlerCube.cpp");
          uVar8 = 0x96;
          goto LAB_006fd294;
        }
        do {
          uVar3 = uVar3 + 1;
          pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::at(param_2,uVar3);
        } while (*pcVar4 == ' ');
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 substr(param_2,(uint)local_24,uVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (param_2,pbVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        iVar7 = iVar7 + 1;
        param_2 = param_2 + 0x1c;
      } while (iVar7 < 6);
      uVar6 = 1;
      goto LAB_006fd2d5;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\RendTexture\\TextureHandlerCube.cpp");
  uVar8 = 0x86;
LAB_006fd294:
  iVar7 = FUN_006018db(2,local_24,uVar8,local_40);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                  "Error parsing stream");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  pbVar5 = local_40;
LAB_006fd2cd:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
  uVar6 = 0;
LAB_006fd2d5:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  return uVar6;
}


