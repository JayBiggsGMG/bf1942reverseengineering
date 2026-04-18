// Function: FUN_00613a80
// Address: 00613a80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00613a80(int param_1,float param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  iVar5 = -1;
  if (*(int *)(param_1 + 0xe0) == -1) {
    bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(param_1 + 0xe4),"_POSE_");
    if (bVar2) {
      *(undefined4 *)(param_1 + 0xe0) = 0xffff;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x30);
      FUN_00574290(&local_20,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 0xe4));
      if (local_20 == *(int *)(iVar6 + 0x428)) {
        iVar6 = -1;
      }
      else {
        iVar6 = *(int *)(local_20 + 0x28);
      }
      *(int *)(param_1 + 0xe0) = iVar6;
      if (iVar6 == -1) {
        *(undefined4 *)(param_1 + 0xe0) = 0xfffffffe;
      }
    }
  }
  if (*(int *)(param_1 + 0xe0) < 0) {
    if (*(char *)(param_1 + 9) != '\0') {
      uVar3 = std::operator+(local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)(param_1 + 0x130));
      iVar5 = *(int *)(param_1 + 0x30);
      FUN_00574290(&param_2,uVar3);
      if (param_2 == *(float *)(iVar5 + 0x428)) {
        iVar5 = -1;
      }
      else {
        iVar5 = *(int *)((int)param_2 + 0x28);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      if (iVar5 == -1) {
        return -2;
      }
      return iVar5;
    }
    iVar6 = *(int *)(param_1 + 0x20);
    if ((iVar6 != 0) && (*(int *)(param_1 + 0x24) - iVar6 >> 2 != 0)) {
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x24) - iVar6 >> 2;
      }
      iVar4 = rand();
      piVar1 = (int *)(*(int *)(param_1 + 0x20) + (iVar4 % iVar6) * 4);
      iVar5 = *piVar1;
      if (iVar5 == -1) {
        iVar5 = FUN_00613870((iVar4 % iVar6) * 0x1c + *(int *)(param_1 + 0x10),1);
        *piVar1 = iVar5;
        if (iVar5 == -1) {
          return -1;
        }
      }
    }
  }
  else if ((_DAT_008c53c8 < param_2) || (param_2 < _DAT_008c41ac)) {
    return *(int *)(param_1 + 0xe0);
  }
  return iVar5;
}


