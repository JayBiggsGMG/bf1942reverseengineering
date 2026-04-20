/*
 * Program: BF1942_r.exe
 * Function: FUN_005c7b2b
 * Entry: 005c7b2b
 * Naming: address-based
 */


void FUN_005c7b2b(void)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  undefined4 *puVar7;
  int in_ECX;
  int iVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined1 local_11c [64];
  undefined1 local_dc [64];
  undefined4 local_9c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int local_18;
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  iVar8 = *(int *)(in_ECX + 0x4c);
  local_18 = iVar8;
  iVar2 = FUN_005c6aab();
  if ((((iVar2 != 0) && (piVar3 = (int *)thunk_FUN_004202ba(), piVar3 != (int *)0x0)) &&
      (iVar2 = (**(code **)(*piVar3 + 0xc))(), iVar2 != 0)) &&
     (((piVar3 = (int *)(**(code **)(*piVar3 + 0x10))(), piVar3 != (int *)0x0 &&
       (local_c = piVar3, iVar2 = (**(code **)(*(int *)piVar3[0x13] + 0xc))(), iVar2 == 0x9493)) &&
      (local_8 = piVar3[0xa6], local_8 != 0)))) {
    for (puVar9 = *(ushort **)(iVar8 + 0x208); puVar9 != *(ushort **)(iVar8 + 0x20c);
        puVar9 = puVar9 + 0x2c) {
      if (-2 < *(int *)(puVar9 + 4)) {
        if (*(int *)(puVar9 + 4) == -1) {
          sVar1 = FUN_006ad175(*puVar9);
          *(int *)(puVar9 + 4) = (int)sVar1;
          if (sVar1 == -1) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_5c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_40,"WorldObjTemplBF\\AnimatedBundle.cpp");
            iVar2 = FUN_006018db(2,local_40,0x132,local_5c);
            uVar4 = (uint)*puVar9;
            pcVar11 = "\"";
            FUN_006b451b(uVar4);
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_006b43b2(uVar4);
            pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar2 + 0x40),"addSkeletonIK, bone not found: \"");
            pbVar6 = std::operator<<(pbVar6,pbVar5);
            std::operator<<(pbVar6,pcVar11);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
            puVar9[4] = 0xfffe;
            puVar9[5] = 0xffff;
            goto LAB_005c7d4b;
          }
        }
        piVar3 = (int *)thunk_FUN_00420276();
        if (*(int *)(puVar9 + 2) < 0) {
LAB_005c7cb9:
          local_10 = (**(code **)(*piVar3 + 0x3c))();
          local_24 = *(undefined4 *)(puVar9 + 6);
          uStack_20 = *(undefined4 *)(puVar9 + 8);
          uStack_1c = *(undefined4 *)(puVar9 + 10);
          FUN_005c7a28(&local_24);
          puVar7 = (undefined4 *)(**(code **)(*local_c + 0x3c))();
          puVar10 = local_9c;
          for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar10 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar10 = puVar10 + 1;
          }
          FUN_005b9588();
          FUN_005c7a28(&local_24);
          thunk_FUN_0042aa27();
          thunk_FUN_0042ab8a(local_10,local_9c);
          thunk_FUN_0042aa27();
          thunk_FUN_0042ab8a(puVar9 + 0xc,local_11c);
          FUN_006ae15b(*(undefined4 *)(puVar9 + 4),&local_24,local_dc);
          iVar8 = local_18;
        }
        else {
          piVar3 = (int *)(**(code **)(*piVar3 + 0x78))();
          iVar2 = 0;
          if (piVar3 != (int *)0x0) {
            do {
              if (iVar2 == *(int *)(puVar9 + 2)) break;
              piVar3 = (int *)piVar3[0x15];
              iVar2 = iVar2 + 1;
            } while (piVar3 != (int *)0x0);
            if (piVar3 != (int *)0x0) goto LAB_005c7cb9;
          }
        }
      }
LAB_005c7d4b:
    }
  }
  return;
}


