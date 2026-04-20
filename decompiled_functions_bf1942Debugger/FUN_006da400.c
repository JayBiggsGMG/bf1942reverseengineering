/*
 * Program: BF1942_r.exe
 * Function: FUN_006da400
 * Entry: 006da400
 * Naming: address-based
 */


void FUN_006da400(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined1 local_14 [16];
  
  DAT_00c74de4 = 2;
  if (((DAT_00c5663c == '\0') && (*(int *)(in_ECX + 0xbc) == 0)) &&
     (iVar1 = (**(code **)(*DAT_00c549c4 + 0x138))(), iVar1 != 0)) {
    FUN_004daa00(0);
    FUN_0051667b(&DAT_00bfde60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"Shaders/SkinningShader2Bones");
    uVar2 = (**(code **)(*DAT_00c549c4 + 0x24))(local_30,local_14);
    piVar3 = (int *)FUN_005ef13b(uVar2);
    iVar1 = *piVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Engine\\GeomBase\\StandardMeshRenderer.cpp");
      iVar1 = FUN_006018db(4,local_30,0x97,local_4c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Shaders/SkinningShader2Bones vertex shader not created");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    }
    FUN_004dd382();
  }
  if (*(int *)(in_ECX + 0xbc) != 0) {
    FUN_005ef906();
  }
  FUN_006da25a(in_ECX + 0x88,param_1);
  if (*(int *)(in_ECX + 0xbc) != 0) {
    FUN_005ef906();
  }
  FUN_006da2d5(in_ECX + 0x68,param_1);
  DAT_00c74de4 = 0;
  return;
}


