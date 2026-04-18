// Function: FUN_00614b50
// Address: 00614b50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00614b50(int param_1,float param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  char *_Str1;
  int iVar5;
  int *piVar6;
  int *piVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  char *pcVar9;
  int local_100;
  int local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if (*(int *)(param_1 + 0x38) == -1) {
    if ((*(char *)(param_1 + 9) == '\0') && (*(int *)(param_1 + 0x50) != 0)) {
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x3c);
      bVar1 = std::operator==(pbVar8,"_POSE_");
      if (bVar1) {
        *(undefined4 *)(param_1 + 0x38) = 0xffff;
      }
      else {
        uVar2 = FUN_00613870(pbVar8,1);
        *(undefined4 *)(param_1 + 0x38) = uVar2;
      }
      if (*(int *)(param_1 + 0x38) == -1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
        iVar3 = FUN_005821a0(4,local_f8,0,local_dc);
        pcVar9 = " not found";
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"return to ");
        pbVar4 = std::operator<<(pbVar4,pbVar8);
        std::operator<<(pbVar4,pcVar9);
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 300);
    }
    piVar7 = *(int **)(param_1 + 0x110);
    if (piVar7 != *(int **)(param_1 + 0x114)) {
      do {
        iVar3 = *(int *)(param_1 + 0x30);
        local_fc = FUN_00574120((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(piVar7 + 1));
        if (local_fc == *(int *)(iVar3 + 0x428)) {
LAB_00614c97:
          local_100 = *(int *)(iVar3 + 0x428);
          piVar6 = &local_100;
        }
        else {
          pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(local_fc + 0xc));
          _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(piVar7 + 1));
          iVar5 = _stricmp(_Str1,pcVar9);
          if (iVar5 < 0) goto LAB_00614c97;
          piVar6 = &local_fc;
        }
        if (*piVar6 == *(int *)(iVar3 + 0x428)) {
          iVar5 = -1;
        }
        else {
          iVar5 = *(int *)(*piVar6 + 0x28);
        }
        *piVar7 = iVar5;
        if (iVar5 == -1) {
          FUN_00612ac0(piVar7 + 8,*(undefined4 *)(param_1 + 0x114),piVar7,iVar3);
          iVar5 = *(int *)(param_1 + 0x114);
          for (iVar3 = iVar5 + -0x20; iVar3 != iVar5; iVar3 = iVar3 + 0x20) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(iVar3 + 4));
          }
          *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + -0x20;
          piVar7 = *(int **)(param_1 + 0x110);
        }
        else {
          piVar7 = piVar7 + 8;
        }
      } while (piVar7 != *(int **)(param_1 + 0x114));
    }
  }
  if ((((param_2 < _DAT_008c41ac) && (*(int *)(param_1 + 0x38) == *(int *)(param_1 + 300))) &&
      (*(int *)(param_1 + 0x110) != 0)) &&
     (iVar3 = *(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x110) >> 5, 0 < iVar3)) {
    iVar5 = rand();
    return *(int *)((iVar5 % iVar3) * 0x20 + *(int *)(param_1 + 0x110));
  }
  return *(int *)(param_1 + 0x38);
}


