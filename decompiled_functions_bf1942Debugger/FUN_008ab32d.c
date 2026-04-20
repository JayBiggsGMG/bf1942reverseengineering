/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab32d
 * Entry: 008ab32d
 * Naming: address-based
 */


void FUN_008ab32d(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 auStack_12c [16];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(*(int *)(in_ECX + 8) + 0x14) == '\0') {
    (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
    iVar1 = thunk_FUN_004202ba();
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"getPlayerControlObject(mpObject->getObject()) != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIKnowledge\\AIObjectUnit.cpp");
      iVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
      piVar4 = *(int **)(iVar1 + 0x4c);
      uStack_118 = 3;
      uStack_11c = 0x8ab399;
      iVar1 = FUN_006018db();
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar4 + 0x14))();
      uStack_118 = 0x8ab3b2;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "AIUnit created on non PCO:");
      std::operator<<(pbVar3,pbVar2);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
    FUN_008490e6();
  }
  iVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
  if (iVar1 == 0x9493) {
    piVar4 = (int *)(**(code **)(**(int **)(in_ECX + 4) + 0x10))();
    iVar1 = *DAT_00c285d4;
    (**(code **)(*piVar4 + 0x100))();
    iVar1 = (**(code **)(iVar1 + 0x20))();
    if ((iVar1 != 0) && (iVar5 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))(), iVar5 != 0)) {
      puVar7 = auStack_12c;
      uVar6 = 0x947e;
      (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))(0x947e,auStack_12c);
      FUN_008a7748(uVar6);
      piVar4 = (int *)FUN_007fa398(puVar7);
      iVar5 = 0;
      uStack_118 = 0x8ab4b0;
      iVar1 = (**(code **)(*DAT_00d349e0 + 0x30))();
      if (piVar4 == (int *)0x0) {
        if (0 < iVar1) {
          do {
            *(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar5 * 4) =
                 *(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + 0xc) + iVar5 * 4);
            iVar5 = iVar5 + 1;
            uStack_118 = 0x8ab4d3;
            iVar1 = (**(code **)(*DAT_00d349e0 + 0x30))();
          } while (iVar5 < iVar1);
        }
      }
      else if (0 < iVar1) {
        do {
          *(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar5 * 4) =
               *(undefined4 *)(*piVar4 + iVar5 * 4);
          iVar5 = iVar5 + 1;
          uStack_118 = 0x8ab4f4;
          iVar1 = (**(code **)(*DAT_00d349e0 + 0x30))();
        } while (iVar5 < iVar1);
      }
    }
  }
  else {
    iVar5 = 0;
    iVar1 = (**(code **)(*DAT_00d349e0 + 0x30))();
    if (0 < iVar1) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar5 * 4) =
             *(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + 0xc) + iVar5 * 4);
        iVar5 = iVar5 + 1;
        iVar1 = (**(code **)(*DAT_00d349e0 + 0x30))();
      } while (iVar5 < iVar1);
    }
  }
  return;
}


