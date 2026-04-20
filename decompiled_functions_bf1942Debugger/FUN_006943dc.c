/*
 * Program: BF1942_r.exe
 * Function: FUN_006943dc
 * Entry: 006943dc
 * Naming: address-based
 */


int FUN_006943dc(char *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [24];
  int local_34;
  int local_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [24];
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,param_1);
  local_30 = in_ECX + 0x50;
  piVar2 = (int *)FUN_00693da9(local_8,local_28);
  iVar3 = *piVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  if (iVar3 == *(int *)(in_ECX + 0x54)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,param_1);
    piVar2 = (int *)FUN_00693da9(local_8,local_28);
    iVar4 = *piVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    if (iVar4 == DAT_00c6af2c) {
      cVar1 = (**(code **)(*DAT_00c549c4 + 0x164))();
      if (cVar1 == '\0') {
        uVar8 = 1;
      }
      else {
        uVar8 = 6;
      }
      (**(code **)(*DAT_00c549c8 + 0x94))(9,uVar8);
      iVar3 = FUN_0072dc00();
      (**(code **)(*DAT_00c549c8 + 0x9c))();
      if (iVar3 == 0) {
        return 0;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\GameMenu\\System.cpp");
      iVar4 = FUN_006018db(1,local_28,0xef,local_4c);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar3 + 4);
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar7);
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "Font loaded: ");
      std::operator<<(pbVar6,pcVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,pcVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,local_4c);
      local_10 = iVar3;
      FUN_0069404d(local_c,local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,pcVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,local_4c);
      local_10 = iVar3;
      FUN_0069404d(local_c,local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      pbVar7 = local_4c;
    }
    else {
      iVar3 = *(int *)(iVar4 + 0x28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(iVar4 + 0xc));
      local_34 = iVar3;
      FUN_0069404d(local_c,local_50);
      pbVar7 = local_50;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
    *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x28);
  }
  return iVar3;
}


