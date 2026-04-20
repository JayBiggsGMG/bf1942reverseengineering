/*
 * Program: BF1942_r.exe
 * Function: FUN_008b1ff6
 * Entry: 008b1ff6
 * Naming: address-based
 */


undefined4 FUN_008b1ff6(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  undefined4 uVar7;
  int in_ECX;
  bool bVar8;
  char *pcVar9;
  undefined1 uVar10;
  char *pcVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  piVar3 = *(int **)(in_ECX + 4);
  if (piVar3 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"parent");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AIKnowledge\\AIObjectCover.cpp");
    FUN_006018db(3,local_24,0x6d,local_40);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  iVar2 = (**(code **)(*piVar3 + 0x10))();
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"object");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"AIKnowledge\\AIObjectCover.cpp");
    FUN_006018db(3,local_40,0x6f,local_24);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  piVar3 = (int *)FUN_0057b8d7();
  if (piVar3 == (int *)0x0) {
    if (*(int *)(*(int *)(in_ECX + 8) + 0x18) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"!mpTemplate->hasPortals()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"AIKnowledge\\AIObjectCover.cpp");
      FUN_006018db(3,local_40,0x79,local_24);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    uVar7 = 0;
  }
  else {
    iVar2 = (**(code **)(*piVar3 + 0xc))();
    if (iVar2 == 0) {
      bVar8 = *(int *)(*(int *)(in_ECX + 8) + 0x18) == 0;
    }
    else {
      bVar8 = *(int *)(*(int *)(in_ECX + 8) + 0x18) != 0;
    }
    if (!bVar8) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,
                 "portalMesh->getPortalCount() > 0 ? mpTemplate->hasPortals() : !mpTemplate->hasPortals()"
                );
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"AIKnowledge\\AIObjectCover.cpp");
      iVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
      piVar1 = *(int **)(iVar2 + 0x4c);
      local_8 = CONCAT31(local_8._1_3_,*(int *)(*(int *)(in_ECX + 8) + 0x18) != 0);
      iVar2 = FUN_006018db(3,local_40,0x74,local_24);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x14))();
      pcVar11 = " ";
      pcVar9 = " ";
      uVar7 = local_8;
      iVar5 = (**(code **)(*piVar3 + 0xc))();
      uVar10 = (undefined1)uVar7;
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          iVar5 != 0);
      pbVar6 = std::operator<<(pbVar6,pcVar9);
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar6,(bool)uVar10);
      pbVar6 = std::operator<<(pbVar6,pcVar11);
      std::operator<<(pbVar6,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    uVar7 = (**(code **)(*piVar3 + 0xc))();
  }
  return uVar7;
}


