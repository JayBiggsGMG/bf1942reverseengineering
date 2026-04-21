// Function: FUN_00612e70
// Address: 00612e70


void __thiscall
FUN_00612e70(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  char *pcVar5;
  FILE *_File;
  int *piVar6;
  uint uVar7;
  char *pcVar8;
  double dVar9;
  
  pcVar8 = "wt";
  pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_2);
  _File = fopen(pcVar5,pcVar8);
  if (_File != (FILE *)0x0) {
    cVar3 = std::operator==("Animations/MiscAnimationsTweaking.con",param_2);
    bVar4 = std::operator==("Animations/3pAnimationsTweaking.con",param_2);
    if (bVar4) {
      cVar3 = '\x02';
    }
    for (piVar6 = *(int **)(param_1 + 0x18); piVar6 != *(int **)(param_1 + 0x1c);
        piVar6 = piVar6 + 1) {
      iVar1 = *piVar6;
      if ((*(int *)(iVar1 + 0x150) == 0) ||
         ((*(int *)(iVar1 + 0x154) - *(int *)(iVar1 + 0x150)) / 0xc == 0)) goto LAB_00613034;
      iVar2 = *(int *)(iVar1 + 0x150);
      if (cVar3 == '\0') {
        if ((iVar2 != 0) && ((*(int *)(iVar1 + 0x154) - iVar2) / 0xc == 2)) {
          dVar9 = (double)*(float *)(*(int *)(iVar1 + 0x150) + 0x10);
          pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(iVar1 + 0x130));
          pcVar8 = "AnimationStateMachine.set1pAnimationSpeed %s %.2f\n";
LAB_00613027:
          fprintf(_File,pcVar8,pcVar5,dVar9);
        }
LAB_00613030:
        *(undefined1 *)(iVar1 + 5) = 0;
      }
      else {
        if ((iVar2 == 0) || ((*(int *)(iVar1 + 0x154) - iVar2) / 0xc == 0)) goto LAB_00613030;
        this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar1 + 0x130);
        bVar4 = false;
        uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find(this,(char *)&PTR_DAT_00914f28,0);
        if ((uVar7 != *(uint *)npos_exref) ||
           (uVar7 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    find(this,(char *)&PTR_LAB_00914f24,0), uVar7 != *(uint *)npos_exref)) {
          bVar4 = true;
        }
        if (cVar3 == '\x01') {
          if (!bVar4) {
LAB_00613005:
            dVar9 = (double)*(float *)(*(int *)(iVar1 + 0x150) + 4);
            pcVar5 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(this);
            pcVar8 = "AnimationStateMachine.set3pAnimationSpeed %s %.2f\n";
            goto LAB_00613027;
          }
        }
        else if ((cVar3 != '\x02') || (bVar4)) goto LAB_00613005;
      }
LAB_00613034:
    }
    fclose(_File);
  }
  return;
}


