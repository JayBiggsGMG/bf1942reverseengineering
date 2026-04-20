/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00490ba3
 * Entry: 004032f6
 * Naming: address-based
 */


undefined4
thunk_FUN_00490ba3(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1,int *param_2,
                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_3)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  char acStack_128 [256];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [28];
  int iStack_c;
  int iStack_8;
  
  *param_2 = -1;
  iStack_8 = **(int **)(in_ECX + 4);
  iStack_c = in_ECX;
  if ((int *)iStack_8 != *(int **)(in_ECX + 4)) {
    do {
      iVar5 = iStack_8;
      iVar2 = *(int *)(iStack_8 + 0x24);
      pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_28,(char *)(iStack_8 + 0x10));
      iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(param_1,0,iVar2 + 1,pbVar1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      if (iVar2 == 0) {
        *param_2 = *(int *)(iVar5 + 0xc);
        break;
      }
      thunk_FUN_004292f5();
      iVar5 = iStack_8;
    } while (iStack_8 != *(int *)(iStack_c + 4));
    if (*param_2 == -1) {
      return 0;
    }
    iVar2 = *(int *)(iVar5 + 0x24);
    uVar6 = iVar2 + 1;
    pbVar1 = param_1 + 4;
    pbVar3 = pbVar1;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      pbVar3 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                pbVar1;
    }
    if (pbVar3[uVar6] !=
        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x22) {
      pbVar3 = pbVar1;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        pbVar3 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  pbVar1;
      }
      if (pbVar3[uVar6] !=
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x27) {
        param_2 = (int *)uVar6;
        if (uVar6 < *(uint *)(param_1 + 0x14)) {
          do {
            pbVar3 = pbVar1;
            if (0xf < *(uint *)(param_1 + 0x18)) {
              pbVar3 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         **)pbVar1;
            }
            iVar2 = isspace((int)(char)pbVar3[(int)param_2]);
          } while ((iVar2 == 0) &&
                  (param_2 = (int *)((int)param_2 + 1), param_2 < *(uint *)(param_1 + 0x14)));
        }
        if (0xf < *(uint *)(param_1 + 0x18)) {
          pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **
                    )pbVar1;
        }
        strncpy(acStack_128,(char *)(pbVar1 + uVar6),(int)param_2 - uVar6);
        acStack_128[(int)param_2 - uVar6] = '\0';
        goto LAB_00490cb9;
      }
    }
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      (param_1,'\"',iVar2 + 2);
    if ((uVar4 != *(uint *)npos_exref) ||
       (uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find(param_1,'\'',iVar2 + 2), uVar4 != *(uint *)npos_exref)) {
      if (0xf < *(uint *)(param_1 + 0x18)) {
        pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  pbVar1;
      }
      strncpy(acStack_128,(char *)(pbVar1 + iVar2 + 2),(uVar4 - uVar6) - 1);
      acStack_128[(uVar4 - uVar6) + -1] = '\0';
LAB_00490cb9:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
                (param_3,acStack_128);
      return 1;
    }
  }
  return 0;
}


