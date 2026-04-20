/*
 * Program: BF1942_r.exe
 * Function: FUN_006b3cb2
 * Entry: 006b3cb2
 * Naming: address-based
 */


void FUN_006b3cb2(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  uint uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  char *pcVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar12;
  char *pcVar13;
  size_t _MaxCount;
  undefined4 uVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar15;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  int local_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  int local_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_4c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004);
  bVar1 = std::operator==(in_stack_00000020,local_4c);
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    return;
  }
  iVar3 = *(int *)(in_ECX + 0x430);
  local_50 = iVar3;
  local_30 = iVar3;
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
    iVar3 = FUN_006018db(2,local_2c,0xd0,local_6c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "copyState, no active state.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    pbVar9 = local_6c;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar3 + 0x130));
    cVar2 = FUN_006ae205(local_4c);
    if (cVar2 != '\0') {
      iVar5 = FUN_006b0827(&stack0x00000004,0);
      if (iVar5 == -1) {
        FUN_006b3b8e(&stack0x00000004);
        FUN_006b3527(iVar3);
        iVar5 = *(int *)(in_ECX + 0x430);
        for (iVar6 = *(int *)(iVar5 + 0x120); iVar6 != *(int *)(iVar5 + 0x124); iVar6 = iVar6 + 0x38
            ) {
          FUN_006ae205(local_4c);
          iVar5 = *(int *)(in_ECX + 0x430);
        }
        iVar5 = *(int *)(in_ECX + 0x430);
        for (iVar6 = *(int *)(iVar5 + 0x110); iVar6 != *(int *)(iVar5 + 0x114); iVar6 = iVar6 + 0x20
            ) {
          FUN_006ae205(local_4c);
          iVar5 = *(int *)(in_ECX + 0x430);
        }
        FUN_006ae205(local_4c);
        FUN_006ae205(local_4c);
        iVar5 = 0;
        do {
          FUN_006ae205(local_4c);
          iVar5 = iVar5 + 0x1c;
        } while (iVar5 < 0x38);
        local_10 = iVar3 + 0x14c;
        local_8 = 0;
        iVar5 = FUN_006ae605();
        uVar10 = 0;
        if (iVar5 != 0) {
          do {
            if (1 < (int)uVar10) break;
            local_c = 0x3f800000;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
            iVar5 = FUN_006ae605();
            if (iVar5 == 1) {
              _MaxCount = 3;
              pcVar11 = std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)&stack0x00000004);
              iVar5 = _strnicmp((char *)&PTR_DAT_00b7b8d0,pcVar11,_MaxCount);
              if (iVar5 == 0) goto LAB_006b41cd;
              local_c = in_stack_00000030;
              pbVar9 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         **)(uVar10 * 0xc + *(int *)(iVar3 + 0x150));
              if (pbVar9 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(local_2c,pbVar9);
              }
LAB_006b3fab:
              uVar14 = in_stack_0000002c;
            }
            else {
LAB_006b41cd:
              if (uVar10 == 0) {
                local_c = in_stack_00000028;
              }
              if (uVar10 == 1) {
                local_c = in_stack_00000030;
              }
              pbVar9 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         **)(uVar10 * 0xc + *(int *)(iVar3 + 0x150));
              if (pbVar9 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)0x0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                operator=(local_2c,pbVar9);
              }
              uVar14 = in_stack_00000024;
              if (local_8 != 0) goto LAB_006b3fab;
            }
            iVar5 = uVar10 * 0xc;
            FUN_006ae205(uVar14);
            cVar2 = FUN_006b37e0(local_2c,local_c,
                                 *(undefined1 *)(*(int *)(iVar3 + 0x150) + iVar5 + 8));
            if (((cVar2 == '\0') && (*(char *)(in_ECX + 0x10) != '\0')) &&
               (*(int *)(iVar5 + *(int *)(iVar3 + 0x150)) != 0)) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_88,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_6c,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
              iVar3 = *(int *)(iVar3 + 0x150);
              iVar6 = FUN_006018db(2,local_6c,0x11e,local_88);
              pbVar12 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(iVar3 + iVar5);
              pcVar11 = " use instead:";
              pbVar9 = local_2c;
              pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                       (iVar6 + 0x40),"Animation not found ");
              pbVar4 = std::operator<<(pbVar4,pbVar9);
              pbVar4 = std::operator<<(pbVar4,pcVar11);
              std::operator<<(pbVar4,pbVar12);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_6c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_88);
              iVar3 = local_50;
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
            local_8 = local_8 + 1;
            local_10 = iVar3 + 0x14c;
            uVar7 = FUN_006ae605();
            uVar10 = local_8;
          } while (local_8 < uVar7);
        }
        iVar3 = FUN_006ae605();
        if ((iVar3 == 0) && (iVar3 = FUN_006ae605(), iVar3 != 0)) {
          piVar8 = (int *)FUN_006b0463(&stack0x00000020,&stack0x00000004);
          if (*piVar8 != *(int *)(in_ECX + 0x428)) {
            thunk_FUN_0042c906(&stack0x00000020,*piVar8);
          }
          iVar3 = *(int *)(in_ECX + 0x430);
          if (iVar3 != 0) {
            FUN_006b2f41();
            thunk_FUN_00494f3a(iVar3);
          }
          uVar14 = 0;
          iVar3 = FUN_005d3dd0(0);
          FUN_006b23fd(iVar3 + -1,uVar14);
          if (*(char *)(in_ECX + 0x10) != '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_6c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_88,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
            iVar3 = FUN_006018db(0,local_88,0x135,local_6c);
            pcVar11 = " No animations in state, remove state!";
            pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar3 + 0x40),
                                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      *)&stack0x00000004);
            std::operator<<(pbVar4,pcVar11);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
          }
        }
        *(int *)(in_ECX + 0x430) = local_30;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000004);
        return;
      }
      goto LAB_006b3d6c;
    }
    if (*(char *)(in_ECX + 0x10) == '\0') goto LAB_006b3d6c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_6c,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
    iVar3 = FUN_006018db(2,local_6c,0xd9,local_2c);
    pcVar13 = " : ";
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004;
    pcVar11 = " subStringNotFound:";
    pbVar12 = in_stack_00000020;
    pbVar15 = local_4c;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "copyState:");
    pbVar4 = std::operator<<(pbVar4,pbVar9);
    pbVar4 = std::operator<<(pbVar4,pcVar11);
    pbVar4 = std::operator<<(pbVar4,pbVar12);
    pbVar4 = std::operator<<(pbVar4,pcVar13);
    std::operator<<(pbVar4,pbVar15);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    pbVar9 = local_2c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar9);
LAB_006b3d6c:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


