/*
 * Program: BF1942_r.exe
 * Function: FUN_00883de4
 * Entry: 00883de4
 * Naming: address-based
 */


undefined4 FUN_00883de4(int param_1,int *param_2,undefined1 *param_3,undefined1 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  uint uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  int *piVar10;
  int *piVar11;
  float10 fVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar2 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar2) = "AIPlanInterpreter\\EntryTrigger.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar2) = 0x3d;
  if ((*(int *)(param_1 + 0x18) == 8) || (*(int *)(param_1 + 0x18) == 0x17)) {
    uVar3 = (**(code **)(*param_2 + 0xcc))();
    iVar2 = FUN_007f13a4(uVar3);
    if (iVar2 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"botInfo");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIPlanInterpreter\\EntryTrigger.cpp");
      FUN_006018db(3,local_3c,0x46,local_20);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    if (iVar2 == -0x24) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = *(int **)(iVar2 + 0x34);
    }
    if ((piVar11 != (int *)0x0) && (iVar4 = (**(code **)(*piVar11 + 0x10))(), iVar4 != -1)) {
      iVar4 = *piVar11;
      uVar3 = (**(code **)(iVar4 + 0x10))();
      piVar5 = (int *)(**(code **)(iVar4 + 0x18))(uVar3);
      piVar10 = DAT_00d349e0;
      if (piVar5 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"AIPlanInterpreter\\EntryTrigger.cpp");
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(**(int **)(iVar2 + 0x20) + 0x90))();
        iVar2 = FUN_006018db(2,local_20,0x6c,local_3c);
        iVar4 = (**(code **)(*piVar11 + 0x10))();
        pcVar15 = " ";
        uVar7 = (**(code **)(*param_2 + 0xdc))();
        pcVar14 = " ";
        pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*param_2 + 0xe4))();
        pcVar13 = " ";
        pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),pbVar6);
        pbVar9 = std::operator<<(pbVar9,pcVar13);
        pbVar9 = std::operator<<(pbVar9,pbVar8);
        pbVar9 = std::operator<<(pbVar9,pcVar14);
        pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,uVar7);
        pbVar9 = std::operator<<(pbVar9,pcVar15);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,iVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        *param_3 = 0;
        goto LAB_008840e2;
      }
      if ((*(uint *)(iVar2 + 4) >> 4 & 1) == 0) {
        uVar3 = (**(code **)(*param_2 + 0x7c))();
        iVar4 = FUN_007f13a4(uVar3);
        piVar10 = DAT_00d349e0;
        if (iVar4 == 0) goto LAB_00883f68;
        if ((*(uint *)(iVar4 + 4) >> 4 & 1) == 0) {
          iVar2 = *piVar5;
          fVar12 = (float10)(**(code **)(*param_2 + 0x80))(0);
        }
        else {
          cVar1 = (**(code **)(**(int **)(iVar2 + 0x20) + 0x68))();
          piVar10 = DAT_00d349e0;
          if ((cVar1 == '\0') && ((*(uint *)(iVar2 + 4) >> 6 & 1) == 0)) {
            iVar2 = *piVar5;
            fVar12 = (float10)(**(code **)(*param_2 + 0x80))(0x41f00000);
          }
          else {
            iVar2 = *piVar5;
            fVar12 = (float10)(**(code **)(*param_2 + 0x80))(0x41200000);
          }
        }
      }
      else {
        iVar2 = *piVar5;
        fVar12 = (float10)(**(code **)(*param_2 + 0x80))(0);
      }
      fVar12 = (float10)(**(code **)(*piVar10 + 0x3c))((float)fVar12);
      (**(code **)(iVar2 + 0x80))((float)fVar12);
    }
  }
LAB_00883f68:
  cVar1 = (**(code **)**(undefined4 **)(param_1 + 0x20))(param_2);
  if (cVar1 == '\0') {
    if (*(char *)(param_1 + 0x24) == '\0') {
      cVar1 = (**(code **)**(undefined4 **)(param_1 + 0x1c))(param_2);
      if (cVar1 == '\0') {
        thunk_FUN_00422159(*(undefined4 *)(param_1 + 0x18),0);
      }
      else {
        thunk_FUN_00422159(*(undefined4 *)(param_1 + 0x18),0x3f800000);
        *(undefined1 *)(param_1 + 0x24) = 1;
      }
      *param_3 = 1;
      *param_4 = 0;
      return 1;
    }
    thunk_FUN_00422159(*(undefined4 *)(param_1 + 0x18),0);
    *(undefined1 *)(param_1 + 0x24) = 0;
  }
  else {
    thunk_FUN_00422159(*(undefined4 *)(param_1 + 0x18),0);
  }
  *param_3 = 1;
LAB_008840e2:
  *param_4 = 1;
  return 1;
}


