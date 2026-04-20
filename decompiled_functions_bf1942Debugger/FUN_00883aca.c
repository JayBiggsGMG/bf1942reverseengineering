/*
 * Program: BF1942_r.exe
 * Function: FUN_00883aca
 * Entry: 00883aca
 * Naming: address-based
 */


undefined4 FUN_00883aca(int param_1,int *param_2,undefined1 *param_3,undefined1 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  uint uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  int *piVar10;
  float10 fVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar2 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar2) = "AIPlanInterpreter\\EntryTriggerContinously.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar2) = 0x3c;
  if ((*(int *)(param_1 + 0x18) == 8) || (*(int *)(param_1 + 0x18) == 0x17)) {
    uVar3 = (**(code **)(*param_2 + 0xcc))();
    iVar2 = FUN_007f13a4(uVar3);
    local_8 = iVar2;
    if (iVar2 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"botInfo");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"AIPlanInterpreter\\EntryTriggerContinously.cpp");
      FUN_006018db(3,local_24,0x45,local_40);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    if (iVar2 == -0x24) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = *(int **)(iVar2 + 0x34);
    }
    if ((piVar10 != (int *)0x0) && (iVar2 = (**(code **)(*piVar10 + 0x10))(), iVar2 != -1)) {
      iVar2 = *piVar10;
      uVar3 = (**(code **)(iVar2 + 0x10))();
      piVar4 = (int *)(**(code **)(iVar2 + 0x18))(uVar3);
      iVar2 = local_8;
      if (piVar4 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"AIPlanInterpreter\\EntryTriggerContinously.cpp");
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(**(int **)(local_8 + 0x20) + 0x90))();
        iVar2 = FUN_006018db(2,local_40,0x6b,local_24);
        iVar5 = (**(code **)(*piVar10 + 0x10))();
        pcVar14 = " ";
        uVar7 = (**(code **)(*param_2 + 0xdc))();
        pcVar13 = " ";
        pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*param_2 + 0xe4))();
        pcVar12 = " ";
        pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),pbVar6);
        pbVar9 = std::operator<<(pbVar9,pcVar12);
        pbVar9 = std::operator<<(pbVar9,pbVar8);
        pbVar9 = std::operator<<(pbVar9,pcVar13);
        pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,uVar7);
        pbVar9 = std::operator<<(pbVar9,pcVar14);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,iVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        *param_3 = 0;
        goto LAB_00883c68;
      }
      if ((*(uint *)(local_8 + 4) >> 4 & 1) == 0) {
        uVar3 = (**(code **)(*param_2 + 0x7c))();
        iVar5 = FUN_007f13a4(uVar3);
        if (iVar5 == 0) goto LAB_00883c52;
        if ((*(uint *)(iVar5 + 4) >> 4 & 1) == 0) {
          uVar3 = 0;
        }
        else {
          cVar1 = (**(code **)(**(int **)(iVar2 + 0x20) + 0x68))();
          if ((cVar1 == '\0') && ((*(uint *)(iVar2 + 4) >> 6 & 1) == 0)) {
            uVar3 = 0x40400000;
          }
          else {
            uVar3 = 0x3f800000;
          }
        }
      }
      else {
        uVar3 = 0;
      }
      piVar10 = DAT_00d349e0;
      iVar2 = *piVar4;
      fVar11 = (float10)(**(code **)(*param_2 + 0x80))(uVar3);
      fVar11 = (float10)(**(code **)(*piVar10 + 0x3c))((float)fVar11);
      (**(code **)(iVar2 + 0x80))((float)fVar11);
    }
  }
LAB_00883c52:
  cVar1 = (**(code **)**(undefined4 **)(param_1 + 0x24))(param_2);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)**(undefined4 **)(param_1 + 0x1c))(param_2);
    if (cVar1 == '\0') {
      if (((*(undefined4 **)(param_1 + 0x20) == (undefined4 *)0x0) ||
          (*(char *)(param_1 + 0x28) == '\0')) ||
         (cVar1 = (**(code **)**(undefined4 **)(param_1 + 0x20))(param_2), cVar1 != '\0')) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      FUN_004e7f57(*(undefined4 *)(param_1 + 0x18),uVar3);
    }
    else {
      FUN_004e7f57(*(undefined4 *)(param_1 + 0x18),1);
      *(undefined1 *)(param_1 + 0x28) = 1;
    }
    *param_3 = 1;
    *param_4 = 0;
    return 1;
  }
  *param_3 = 1;
LAB_00883c68:
  *param_4 = 1;
  return 1;
}


