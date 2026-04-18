// Function: FUN_00603280
// Address: 00603280


int __thiscall FUN_00603280(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int local_48 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  int local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  int iStack_4;
  
  pcVar6 = param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,param_2);
  param_2 = (char *)FUN_00672e00(local_40);
  if ((param_2 == (char *)*(int *)(param_1 + 0x54)) ||
     (bVar2 = std::operator<(local_40,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)((int)param_2 + 0xc)), bVar2)) {
    local_48[0] = *(int *)(param_1 + 0x54);
    piVar4 = local_48;
  }
  else {
    piVar4 = (int *)&param_2;
  }
  iVar1 = *piVar4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  if (iVar1 == *(int *)(param_1 + 0x54)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,pcVar6);
    piVar4 = (int *)FUN_007230f0(&param_2,local_40);
    iVar1 = *piVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    if (iVar1 == DAT_009bfe4c) {
      cVar3 = (**(code **)(*DAT_009a99d4 + 0x164))();
      if (cVar3 == '\0') {
        (**(code **)(*DAT_009a99d8 + 0x94))(9,1);
      }
      else {
        (**(code **)(*DAT_009a99d8 + 0x94))(9,6);
      }
      iVar5 = FUN_006669e0();
      (**(code **)(*DAT_009a99d8 + 0x9c))();
      if (iVar5 == 0) {
        return 0;
      }
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(iVar5 + 4));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,pcVar6);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,local_40);
      iStack_4 = iVar5;
      FUN_00720b80(local_48,abStack_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(iVar5 + 4));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,pcVar6);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20,local_40);
      iStack_4 = iVar5;
      FUN_00720b80(local_48,abStack_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    }
    else {
      iVar5 = *(int *)(iVar1 + 0x28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(iVar1 + 0xc));
      local_24 = iVar5;
      FUN_00720b80(local_48,local_40);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
    return iVar5;
  }
  return *(int *)(iVar1 + 0x28);
}


