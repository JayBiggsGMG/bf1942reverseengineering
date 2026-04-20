/*
 * Program: BF1942_r.exe
 * Function: FUN_00659faa
 * Entry: 00659faa
 * Naming: address-based
 */


undefined4 FUN_00659faa(void)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  uint local_8;
  
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfe008,"StandardMesh_loadHeader");
  }
  puVar1 = (uint *)(in_ECX + 0x14);
  FUN_006bac28();
  FUN_006bac28();
  if ((*puVar1 < 8) || (10 < *puVar1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
    iVar3 = FUN_006018db(2,local_24,0x1f2,local_40);
    pcVar13 = ".x";
    uVar12 = 10;
    pcVar11 = "->";
    uVar10 = 8;
    pcVar9 = "\", expected ";
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x2c);
    pcVar8 = " in file \"";
    pcVar7 = ".";
    uVar6 = *puVar1;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Invalid StandardMesh version ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar6);
    pbVar4 = std::operator<<(pbVar4,pcVar7);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,local_8);
    pbVar4 = std::operator<<(pbVar4,pcVar8);
    pbVar4 = std::operator<<(pbVar4,pbVar5);
    pbVar4 = std::operator<<(pbVar4,pcVar9);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar10);
    pbVar4 = std::operator<<(pbVar4,pcVar11);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar12);
    std::operator<<(pbVar4,pcVar13);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfe008);
    }
    uVar2 = 0;
  }
  else {
    FUN_006bb232();
    if (*(char *)(in_ECX + 0x94) != '\0') {
      FUN_00634d2e();
    }
    *(undefined4 *)(in_ECX + 0x98) = *(undefined4 *)(in_ECX + 0x8c);
    if (9 < *puVar1) {
      FUN_006ba8e8();
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfe008);
    }
    uVar2 = 1;
  }
  return uVar2;
}


