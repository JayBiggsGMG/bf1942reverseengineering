/*
 * Program: BF1942_r.exe
 * Function: FUN_006af81c
 * Entry: 006af81c
 * Naming: address-based
 */


void FUN_006af81c(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  bool bVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  uint uVar7;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  double dVar9;
  char *pcVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  FILE *local_c;
  int local_8;
  
  pcVar10 = "wt";
  local_10 = in_ECX;
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_1);
  local_c = fopen(pcVar3,pcVar10);
  if (local_c != (FILE *)0x0) {
    local_8 = 0;
    bVar2 = std::operator==("Animations/MiscAnimationsTweaking.con",param_1);
    if (bVar2) {
      local_8 = 1;
    }
    bVar2 = std::operator==("Animations/3pAnimationsTweaking.con",param_1);
    if (bVar2) {
      local_8 = 2;
    }
    for (piVar4 = *(int **)(in_ECX + 0x18); piVar4 != *(int **)(in_ECX + 0x1c); piVar4 = piVar4 + 1)
    {
      iVar1 = *piVar4;
      iVar5 = FUN_006ae605();
      if (iVar5 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
        iVar5 = FUN_006018db(0,local_48,0x1ea,local_2c);
        pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (iVar1 + 0x130);
        pcVar3 = " due to 0 animations.";
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar5 + 0x40),"do not write state:");
        pbVar6 = std::operator<<(pbVar6,pbVar8);
        std::operator<<(pbVar6,pcVar3);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      }
      else {
        iVar5 = FUN_006ae605();
        if (local_8 == 0) {
          if (iVar5 == 2) {
            dVar9 = (double)*(float *)(*(int *)(iVar1 + 0x150) + 0x10);
            pcVar3 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(iVar1 + 0x130));
            pcVar10 = "AnimationStateMachine.set1pAnimationSpeed %s %.2f\n";
LAB_006af9dc:
            fprintf(local_c,pcVar10,pcVar3,dVar9);
          }
LAB_006af9e8:
          *(undefined1 *)(iVar1 + 5) = 0;
        }
        else {
          if (iVar5 == 0) goto LAB_006af9e8;
          pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (iVar1 + 0x130);
          bVar2 = false;
          uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::find(pbVar8,(char *)&PTR_DAT_00b7b490,0);
          if (uVar7 == *(uint *)npos_exref) {
            uVar7 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    find(pbVar8,(char *)&PTR_DAT_00b7b48c,0);
            if (uVar7 != *(uint *)npos_exref) goto LAB_006af9aa;
          }
          else {
LAB_006af9aa:
            bVar2 = true;
          }
          if (((local_8 != 1) || (!bVar2)) && ((local_8 != 2 || (bVar2)))) {
            dVar9 = (double)*(float *)(*(int *)(iVar1 + 0x150) + 4);
            pcVar3 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(pbVar8);
            pcVar10 = "AnimationStateMachine.set3pAnimationSpeed %s %.2f\n";
            goto LAB_006af9dc;
          }
        }
      }
      in_ECX = local_10;
    }
    fclose(local_c);
  }
  return;
}


