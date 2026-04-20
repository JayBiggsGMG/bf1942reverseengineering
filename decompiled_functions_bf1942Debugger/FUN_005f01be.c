/*
 * Program: BF1942_r.exe
 * Function: FUN_005f01be
 * Entry: 005f01be
 * Naming: address-based
 */


void FUN_005f01be(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *in_ECX;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined1 local_14 [16];
  
  *in_ECX = &PTR_LAB_00b5ee90;
  in_ECX[1] = 1;
  _vector_constructor_iterator_(in_ECX + 2,0x14,4,(_func_void_ptr_void_ptr *)&LAB_005efc73);
  *(undefined1 *)(in_ECX + 0x16) = 0;
  in_ECX[0x17] = 0x41f00000;
  in_ECX[0x18] = 0x41f00000;
  FUN_005aeb25();
  in_ECX[0x3b] = param_1;
  FUN_005ef827(0);
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  FUN_005efde8(*(int *)(param_1 + 0x128) << 2);
  FUN_005f016f(*(int *)(param_1 + 0x128) << 2);
  in_ECX[0x45] = *(int *)(param_1 + 0x128) + -1;
  puVar1 = in_ECX + 0x19;
  iVar4 = 4;
  do {
    *puVar1 = 0;
    puVar1[4] = 0;
    puVar1[0x24] = 0x3f800000;
    puVar1[0x10] = DAT_00c4cf10;
    DAT_00c4cf10 = DAT_00c4cf10 + 1;
    puVar1[0x14] = DAT_00c4cf10;
    DAT_00c4cf10 = DAT_00c4cf10 + 1;
    puVar1 = puVar1 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (in_ECX[0x47] == 0) {
    FUN_004daa00(0);
    FUN_0051667b(&DAT_00bfdba4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"Shaders/FlareShader");
    uVar2 = (**(code **)(*DAT_00c549c4 + 0x24))(local_30,local_14);
    piVar3 = (int *)FUN_005ef13b(uVar2);
    iVar4 = *piVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    if (iVar4 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Engine\\WorldObjTemplFx\\LensFlareGeom.cpp");
      iVar4 = FUN_006018db(4,local_30,0x48,local_4c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "Error loading: Shaders/FlareShader vertex shader");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    }
    FUN_004dd382();
  }
  return;
}


