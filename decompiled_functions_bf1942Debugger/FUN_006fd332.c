/*
 * Program: BF1942_r.exe
 * Function: FUN_006fd332
 * Entry: 006fd332
 * Naming: address-based
 */


undefined1 FUN_006fd332(undefined4 param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined1 uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 local_11c [168];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar2 = (int *)(**(code **)(*param_2 + 8))(0x7a127);
  if (piVar2 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    _vector_constructor_iterator_
              (local_11c,0x1c,6,
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref);
    cVar1 = FUN_006fd125(param_1,local_11c);
    if (cVar1 == '\0') {
      uVar6 = 0;
    }
    else {
      iVar7 = 0;
      puVar8 = local_11c;
      do {
        iVar3 = (**(code **)(*piVar2 + 0x28))(iVar7);
        if (iVar3 == 0) {
LAB_006fd3d6:
          uVar6 = 0;
          goto LAB_006fd3b8;
        }
        cVar1 = (**(code **)(*DAT_00c549c8 + 0xc))(puVar8,iVar3);
        if (cVar1 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_20,"Engine\\RendTexture\\TextureHandlerCube.cpp");
          iVar7 = FUN_006018db(2,local_20,0x30,local_3c);
          pcVar4 = (char *)std::operator+((char *)local_74,
                                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                           *)"The cubemap face \"");
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(local_58,pcVar4);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                          pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          goto LAB_006fd3d6;
        }
        iVar7 = iVar7 + 1;
        puVar8 = puVar8 + 0x1c;
      } while (iVar7 < 6);
      uVar6 = 1;
    }
LAB_006fd3b8:
    thunk_FUN_00417ee8(local_11c,0x1c,6,
                       ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                      );
  }
  return uVar6;
}


