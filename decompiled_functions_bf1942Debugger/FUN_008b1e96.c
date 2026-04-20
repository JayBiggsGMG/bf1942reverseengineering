/*
 * Program: BF1942_r.exe
 * Function: FUN_008b1e96
 * Entry: 008b1e96
 * Naming: address-based
 */


void FUN_008b1e96(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  bool bVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(*(int *)(in_ECX + 8) + 0x10) == '\0') {
    FUN_0084a005(*(undefined4 *)(in_ECX + 4));
  }
  piVar2 = *(int **)(in_ECX + 4);
  if (piVar2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"parent");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIKnowledge\\AIObjectCover.cpp");
    FUN_006018db(3,local_3c,0x52,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar1 = (**(code **)(*piVar2 + 0x10))();
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"object");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIKnowledge\\AIObjectCover.cpp");
    FUN_006018db(3,local_20,0x54,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  piVar2 = (int *)FUN_0057b8d7();
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 0xc))();
    if (iVar1 != 0) {
      bVar3 = *(int *)(*(int *)(in_ECX + 8) + 0x18) != 0;
      goto LAB_008b1f9a;
    }
  }
  bVar3 = *(int *)(*(int *)(in_ECX + 8) + 0x18) == 0;
LAB_008b1f9a:
  if (!bVar3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,
               "portalMesh && portalMesh->getPortalCount() > 0 ? mpTemplate->hasPortals() : !mpTemplate->hasPortals()"
              );
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIKnowledge\\AIObjectCover.cpp");
    FUN_006018db(3,local_20,0x57,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  return;
}


