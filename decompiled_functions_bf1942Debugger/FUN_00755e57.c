/*
 * Program: BF1942_r.exe
 * Function: FUN_00755e57
 * Entry: 00755e57
 * Naming: address-based
 */


ushort FUN_00755e57(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar1 = FUN_00921ea8();
  iVar2 = FUN_00921ea8();
  puVar4 = (ushort *)(*(int *)(param_1 + 0x18) + iVar2 * 8);
  if (puVar4 == (ushort *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"currentBlock");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\GeomPatchTerrain\\PatchTerrain.cpp");
    iVar2 = FUN_006018db(3,local_3c,0x397,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "No lightmap bit data for patch!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  for (uVar3 = *puVar4 & 0x1fff; uVar3 < uVar1; uVar3 = uVar3 + (*puVar4 & 0x1fff)) {
    puVar4 = *(ushort **)(puVar4 + 2);
  }
  return *puVar4 >> 0xd & 0xff01;
}


