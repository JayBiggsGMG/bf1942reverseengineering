// Function: FUN_005a88d0
// Address: 005a88d0


void __thiscall FUN_005a88d0(int param_1,uint *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  byte *pbVar6;
  int *piVar7;
  bool bVar8;
  uint local_48;
  LARGE_INTEGER local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  local_40.s.LowPart = *(uint *)(param_1 + 0x2440 + *(int *)(param_1 + 0x24c0) * 4);
  if (*param_2 == 0x200) {
    local_48 = 0;
    if (*(int *)(param_1 + 0x24cc) != 0) {
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x440);
      do {
        if ((*(int *)(pbVar5 + 0x14) == 0) && (param_3 == (byte *)0x0)) {
LAB_005a8961:
          *param_2 = local_48;
        }
        else {
          pbVar2 = (byte *)std::
                           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           ::c_str(pbVar5);
          pbVar6 = param_3;
          do {
            bVar1 = *pbVar2;
            bVar8 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) {
LAB_005a8954:
              iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_005a8959;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar2[1];
            bVar8 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_005a8954;
            pbVar2 = pbVar2 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar1 != 0);
          iVar3 = 0;
LAB_005a8959:
          if (iVar3 == 0) goto LAB_005a8961;
        }
        local_48 = local_48 + 1;
        pbVar5 = pbVar5 + 0x20;
      } while (local_48 < *(uint *)(param_1 + 0x24cc));
    }
    if (*param_2 == 0x200) {
      *param_2 = *(uint *)(param_1 + 0x24cc);
      *(int *)(param_1 + 0x24cc) = *(int *)(param_1 + 0x24cc) + 1;
    }
  }
  piVar4 = *(int **)(local_40.s.LowPart + 0x40 + *param_2 * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)FUN_0045baf0(0x440);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4[0xd] = *param_2;
      *piVar4 = 0;
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0x4876e800;
      piVar4[5] = 0x17;
      piVar4[6] = 0;
      piVar4[7] = 0;
      piVar4[8] = 0;
      piVar4[9] = 0;
      piVar4[10] = 0;
      piVar4[0xb] = 0;
      piVar4[0xc] = 0;
      piVar4[0xe] = 0;
      piVar4[0xf] = 0x41200000;
      piVar7 = piVar4 + 0x10;
      for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar7 = 0;
        piVar7 = piVar7 + 1;
      }
    }
    *(int **)(local_40.s.LowPart + 0x40 + *param_2 * 4) = piVar4;
    if (param_3 == (byte *)0x0) {
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (local_38);
    }
    else {
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (local_1c,(char *)param_3);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               ((*param_2 + 0x22) * 0x20 + param_1),pbVar5);
    if (param_3 == (byte *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    }
  }
  if ((*(byte *)(*param_2 * 0x20 + 0x45c + param_1) & 1) != 0) {
    QueryPerformanceCounter(&local_40);
    iVar3 = DAT_009ab60c;
    bVar8 = local_40.s.LowPart < DAT_009ab608;
    *piVar4 = local_40.s.LowPart - DAT_009ab608;
    piVar4[1] = (local_40.s.HighPart - iVar3) - (uint)bVar8;
    piVar4[0xc] = piVar4[0xc] + 1;
    iVar3 = *(int *)(param_1 + 0x24c0) + 1;
    *(int *)(param_1 + 0x24c0) = iVar3;
    *(int **)(param_1 + 0x2440 + iVar3 * 4) = piVar4;
    *(uint *)(param_1 + 0x2480 + *(int *)(param_1 + 0x24c0) * 4) = *param_2;
  }
  return;
}


