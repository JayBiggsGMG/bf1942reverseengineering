/*
 * Program: BF1942_r.exe
 * Function: FUN_0071ef82
 * Entry: 0071ef82
 * Naming: address-based
 */


void FUN_0071ef82(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int in_ECX;
  int iVar8;
  undefined1 local_d4 [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  undefined1 local_5c [8];
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [16];
  undefined1 local_38 [4];
  int *local_34;
  int *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int *local_1c;
  undefined1 local_10 [4];
  int *local_c;
  int *local_8;
  
  FUN_0071ce3f();
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  iVar8 = *(int *)(in_ECX + 8);
  while (iVar8 != 0) {
    iVar8 = **(int **)(in_ECX + 4);
    local_28 = *(undefined4 *)(iVar8 + 0xc);
    iVar2 = *(int *)(iVar8 + 0x14);
    local_24 = *(undefined4 *)(iVar8 + 0x10);
    iVar5 = FUN_0071aa7e();
    if (iVar5 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_78,"!info->empty()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_94,"Engine\\GeomCollision\\PortalMesh.cpp");
      iVar5 = FUN_006018db(3,local_94,0xfd,local_78);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "An edge with no polygon associated with it. Weird isn\'t it");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
    }
    FUN_0071d2b5(local_10,&local_28);
    FUN_0071d2b5(local_5c,&local_24);
    FUN_0071d08b(**(undefined4 **)(iVar2 + 4),local_d4);
    thunk_FUN_0042aac1(local_d4);
    FUN_0071b85a(&local_8,iVar8);
    FUN_0071da0c(iVar2,local_20);
    FUN_0071d7c9();
    thunk_FUN_00494f3a(iVar2);
    FUN_004daa00(0);
    local_8 = (int *)*local_1c;
    if (local_8 != local_1c) {
      do {
        local_c = (int *)local_8[3];
        FUN_0051667b(&local_c);
        iVar8 = (int)local_c * 0xc;
        puVar7 = (undefined4 *)(iVar8 + *(int *)(in_ECX + 0x28));
        puVar6 = (undefined4 *)FUN_005c7a28(puVar7);
        uVar1 = puVar6[2];
        uVar3 = *puVar6;
        puVar7[1] = puVar6[1];
        *puVar7 = uVar3;
        puVar7[2] = uVar1;
        *(undefined4 *)(iVar8 + 4 + *(int *)(in_ECX + 0x28)) = 0;
        FUN_0071b30a();
      } while (local_8 != local_1c);
    }
    FUN_0071e0ec(local_38);
    piVar4 = local_34;
    if ((local_34 != (int *)0x0) && (2 < (uint)((int)local_30 - (int)local_34 >> 2))) {
      FUN_005760c4(0);
      FUN_0071eed3(local_48);
      FUN_0052b087();
      local_8 = (int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x84) + -0x10);
      for (local_c = piVar4; local_c != local_30; local_c = local_c + 1) {
        puVar7 = (undefined4 *)FUN_005c7a28(*(int *)(in_ECX + 0x28) + *local_c * 0xc);
        local_54 = *puVar7;
        uStack_50 = puVar7[1];
        uStack_4c = puVar7[2];
        FUN_005636d2(&local_54);
      }
    }
    FUN_0071c8c7();
    FUN_004dd382();
    iVar8 = *(int *)(in_ECX + 8);
  }
  FUN_0071c54a();
  FUN_0071d464();
  return;
}


