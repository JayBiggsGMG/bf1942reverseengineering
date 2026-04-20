/*
 * Program: BF1942_r.exe
 * Function: FUN_006d47aa
 * Entry: 006d47aa
 * Naming: address-based
 */


void FUN_006d47aa(void)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int iVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = FUN_006d3e3a();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\GeomCollision\\SimpleCollisionMesh.cpp");
  iVar3 = FUN_006018db(0,local_24,0x13,local_40);
  uVar4 = FUN_006d3e27();
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "NumVertices ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,"Engine\\GeomCollision\\SimpleCollisionMesh.cpp");
  iVar6 = FUN_006018db(0,local_40,0x14,local_24);
  iVar3 = local_8;
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                           "Numfaces ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  iVar3 = 0;
  if (0 < local_8) {
    do {
      puVar1 = (ushort *)(*(int *)(in_ECX + 0x48) + iVar3 * 8);
      uVar2 = puVar1[3];
      *(ushort *)((uint)*puVar1 * 0x10 + 0xc + *(int *)(in_ECX + 0x38)) = uVar2;
      *(ushort *)
       ((uint)*(ushort *)(*(int *)(in_ECX + 0x48) + 2 + iVar3 * 8) * 0x10 + 0xc +
       *(int *)(in_ECX + 0x38)) = uVar2;
      iVar6 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      *(ushort *)
       ((uint)*(ushort *)(*(int *)(in_ECX + 0x48) + 4 + iVar6) * 0x10 + 0xc +
       *(int *)(in_ECX + 0x38)) = uVar2;
    } while (iVar3 < local_8);
  }
  return;
}


