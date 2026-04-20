/*
 * Program: BF1942_r.exe
 * Function: FUN_0063bece
 * Entry: 0063bece
 * Naming: address-based
 */


undefined1 FUN_0063bece(void)

{
  uint *puVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  undefined1 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  float10 fVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  char *pcVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [32];
  uint local_8;
  
  thunk_FUN_0049c0f6("StandardMesh_loadHeader",&DAT_00bfde9c);
  puVar1 = (uint *)(in_ECX + 0x14);
  FUN_006bac28();
  FUN_006bac28();
  if ((*puVar1 < 8) || (10 < *puVar1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
    iVar2 = FUN_006018db(2,local_28,0x1f2,local_44);
    pcVar14 = ".x";
    uVar13 = 10;
    pcVar12 = "->";
    uVar11 = 8;
    pcVar10 = "\", expected ";
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x2c);
    pcVar9 = " in file \"";
    pcVar8 = ".";
    uVar7 = *puVar1;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Invalid StandardMesh version ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar7);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,local_8);
    pbVar3 = std::operator<<(pbVar3,pcVar9);
    pbVar3 = std::operator<<(pbVar3,pbVar5);
    pbVar3 = std::operator<<(pbVar3,pcVar10);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar11);
    pbVar3 = std::operator<<(pbVar3,pcVar12);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar13);
    std::operator<<(pbVar3,pcVar14);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    uVar4 = 0;
  }
  else {
    FUN_006bb232();
    fVar6 = (float10)FUN_00635bc4();
    *(float *)(in_ECX + 0x98) = (float)fVar6;
    if (9 < *puVar1) {
      FUN_006ba8e8();
    }
    uVar4 = 1;
  }
  thunk_FUN_0049c128();
  return uVar4;
}


