// Function: FUN_004588f0
// Address: 004588f0


undefined4 __thiscall
FUN_004588f0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            int *param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char local_124 [4];
  int local_120;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [27];
  char acStack_101 [257];
  
  *param_3 = -1;
  local_120 = **(int **)(param_1 + 4);
  if ((int *)local_120 == *(int **)(param_1 + 4)) {
    return 0;
  }
  do {
    iVar5 = local_120;
    iVar2 = *(int *)(local_120 + 0x24);
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_11c,(char *)(local_120 + 0x10));
    iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(param_2,0,iVar2 + 1,pbVar1,0,*(uint *)npos_exref);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
    if (iVar2 == 0) {
      *param_3 = *(int *)(iVar5 + 0xc);
      break;
    }
    FUN_006022e0();
    iVar5 = local_120;
  } while (local_120 != *(int *)(param_1 + 4));
  if (*param_3 == -1) {
    return 0;
  }
  iVar2 = *(int *)(iVar5 + 0x24);
  uVar6 = iVar2 + 1;
  pbVar1 = param_2 + 4;
  pbVar3 = pbVar1;
  if (0xf < *(uint *)(param_2 + 0x18)) {
    pbVar3 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              pbVar1;
  }
  if (pbVar3[uVar6] !=
      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x22) {
    pbVar3 = pbVar1;
    if (0xf < *(uint *)(param_2 + 0x18)) {
      pbVar3 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                pbVar1;
    }
    if (pbVar3[uVar6] !=
        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x27) {
      uVar4 = uVar6;
      if (uVar6 < *(uint *)(param_2 + 0x14)) {
        do {
          pbVar3 = pbVar1;
          if (0xf < *(uint *)(param_2 + 0x18)) {
            pbVar3 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       **)pbVar1;
          }
          iVar2 = isspace((int)(char)pbVar3[uVar4]);
        } while ((iVar2 == 0) && (uVar4 = uVar4 + 1, uVar4 < *(uint *)(param_2 + 0x14)));
      }
      if (0xf < *(uint *)(param_2 + 0x18)) {
        pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  pbVar1;
      }
      strncpy(acStack_101 + 1,(char *)(pbVar1 + uVar6),uVar4 - uVar6);
      acStack_101[(uVar4 - uVar6) + 1] = '\0';
      goto LAB_00458a19;
    }
  }
  local_124[0] = '\"';
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (param_2,local_124,iVar2 + 2U,1);
  if (uVar4 == *(uint *)npos_exref) {
    local_124[0] = '\'';
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      (param_2,local_124,iVar2 + 2U,1);
    if (uVar4 == *(uint *)npos_exref) {
      return 0;
    }
  }
  if (0xf < *(uint *)(param_2 + 0x18)) {
    pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              pbVar1;
  }
  strncpy(acStack_101 + 1,(char *)(pbVar1 + iVar2 + 2),(uVar4 - uVar6) - 1);
  acStack_101[uVar4 - uVar6] = '\0';
LAB_00458a19:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
            (param_4,acStack_101 + 1);
  return 1;
}


