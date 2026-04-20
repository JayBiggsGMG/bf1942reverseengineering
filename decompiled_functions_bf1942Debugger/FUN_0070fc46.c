/*
 * Program: BF1942_r.exe
 * Function: FUN_0070fc46
 * Entry: 0070fc46
 * Naming: address-based
 */


uint FUN_0070fc46(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  thunk_FUN_0049c0f6("PatchTerrainTemplate_createGeometry",&DAT_00bfe5b0);
  iVar4 = thunk_FUN_00494e6c(0x1ac);
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_0075a17a(in_ECX);
  }
  iVar4 = FUN_00742bb8();
  if (((iVar4 == 3) || (iVar4 == 2)) || (iVar4 == 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(in_ECX + 0xf0) = uVar2;
  cVar3 = FUN_007577c5();
  if (cVar3 == '\0') {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x8c))(1);
    }
    thunk_FUN_0049c128();
    uVar6 = 0;
  }
  else {
    DAT_00c75168 = piVar5;
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfe5ac,"PatchTerrainTemplate_getShaderBuilder");
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"PatchTerrain");
    uVar7 = (**(code **)(*DAT_00c549cc + 0x28))(local_24);
    thunk_FUN_0049d244(uVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    puVar1 = *(undefined4 **)(in_ECX + 0xf8);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
    if (*(int *)(in_ECX + 0xf8) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"m_shaderBuilder != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\GeomPatchTerrain\\PatchTerrainTemplate.cpp");
      FUN_006018db(3,local_24,0x5d,local_40);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfe5ac);
    }
    thunk_FUN_0049c128();
    uVar6 = -(uint)(piVar5 != (int *)0x0) & (uint)(piVar5 + 1);
  }
  return uVar6;
}


