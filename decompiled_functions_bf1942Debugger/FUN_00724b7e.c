/*
 * Program: BF1942_r.exe
 * Function: FUN_00724b7e
 * Entry: 00724b7e
 * Naming: address-based
 */


void FUN_00724b7e(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  uint uVar8;
  int in_ECX;
  undefined4 uVar9;
  int *piVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  if (*(char *)(in_ECX + 0x71) == '\0') {
    FUN_007245f0();
    *(undefined1 *)(in_ECX + 0x71) = 1;
  }
  if (*(char *)(in_ECX + 0x70) == '\0') {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  local_8 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x18) == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x18);
  }
  if (piVar1 != *(int **)(in_ECX + 0x18)) {
    do {
      local_8 = (int *)piVar1[2];
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x18));
  }
  FUN_00695cfb();
  thunk_FUN_0049f8bd();
  thunk_FUN_0049eae5(2,0);
  thunk_FUN_0049dd3a();
  piVar1 = param_1;
  local_14 = (**(code **)(*param_1 + 0x2c))();
  (**(code **)(*piVar1 + 0x28))(0xff00ff00);
  if (local_8 == (int *)0x0) {
    local_10 = (**(code **)(*DAT_00c285d4 + 0x28))();
    param_1 = (int *)**(int **)(local_10 + 4);
    if (param_1 == *(int **)(local_10 + 4)) goto LAB_00724d09;
    do {
      piVar6 = (int *)param_1[4];
      local_c = piVar6[0x13];
      iVar2 = (**(code **)(*DAT_00c285d8 + 0x44))();
      if (local_c == iVar2) {
        local_8 = piVar6;
      }
      thunk_FUN_0042936f();
    } while (param_1 != *(int **)(local_10 + 4));
    if (local_8 == (int *)0x0) goto LAB_00724d09;
  }
  piVar6 = local_8;
  if ((*(char *)(in_ECX + 0xb1) != '\0') &&
     (iVar2 = (**(code **)(*local_8 + 8))(0xc378), iVar2 != 0)) {
    local_10 = (**(code **)(*piVar6 + 8))(0xc378);
    local_c = 0x3a;
    while (iVar2 = thunk_FUN_00420276(), iVar2 != 0) {
      param_1 = *(int **)(iVar2 + 0x48);
      puVar3 = (undefined1 *)FUN_007240e0(&param_1);
      *puVar3 = 1;
    }
    param_1 = *(int **)(local_10 + 0x48);
    FUN_00724194();
    piVar6 = &local_c;
    uVar9 = 0;
    piVar10 = param_1;
    uVar4 = FUN_006b844f(piVar6,0,param_1);
    FUN_007243b1(piVar1,uVar4,piVar6,uVar9,piVar10);
  }
  if (local_8 != (int *)0x0) {
    FUN_00723b50(local_8,param_2,1);
  }
LAB_00724d09:
  (**(code **)(**(int **)(in_ECX + 0x4c) + 0xc))(in_ECX + 0x14,piVar1,param_2);
  if (*(char *)(in_ECX + 0x72) == '\0') {
    FUN_007238bb(param_2);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_30,"Edit mode: ");
  pcVar5 = (char *)(**(code **)(**(int **)(in_ECX + 0x4c) + 0x24))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_30,pcVar5);
  pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,pcVar5);
  (**(code **)(*piVar1 + 0x10))(0x41000000,0x41c00000,local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_30,"Active Template: ");
  iVar2 = (**(code **)(*DAT_00c285d8 + 0x44))();
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_30,"None");
  }
  else {
    piVar6 = (int *)(**(code **)(*DAT_00c285d8 + 0x44))();
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar6 + 0x14))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_30,pbVar7);
  }
  pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,pcVar5);
  (**(code **)(*piVar1 + 0x10))(0x41000000,0x42180000,local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_30,"Physics: ");
  if (*(char *)(in_ECX + 0xb0) == '\0') {
    pcVar5 = "Disabled";
  }
  else {
    pcVar5 = "Enabled";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_30,pcVar5);
  pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,pcVar5);
  (**(code **)(*piVar1 + 0x10))(0x43810000,0x41c00000,local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_30,"SaveInSeperateFile: ");
  iVar2 = (**(code **)(*DAT_00c285d8 + 0x44))();
  if (iVar2 != 0) {
    piVar6 = (int *)(**(code **)(*DAT_00c285d8 + 0x44))();
    uVar8 = (**(code **)(*piVar6 + 0x20))();
    if ((uVar8 & 1) == 0) {
      pcVar5 = "OFF";
    }
    else {
      pcVar5 = "ON";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_30,pcVar5);
  }
  pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,pcVar5);
  (**(code **)(*piVar1 + 0x10))(0x43810000,0x42180000,local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  (**(code **)(*piVar1 + 0x28))(local_14);
  FUN_00695daa();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  return;
}


