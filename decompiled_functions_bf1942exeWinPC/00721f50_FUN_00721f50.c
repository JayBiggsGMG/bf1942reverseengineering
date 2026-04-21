// Function: FUN_00721f50
// Address: 00721f50


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_00721f50(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar6;
  int local_2c;
  int local_28 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  local_2c = FUN_00672e00(&stack0x00000008);
  if (local_2c != *(int *)(param_1 + 8)) {
    bVar1 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0x00000008,
                           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(local_2c + 0xc));
    if (!bVar1) {
      piVar5 = &local_2c;
      goto LAB_00721f96;
    }
  }
  local_28[0] = *(int *)(param_1 + 8);
  piVar5 = local_28;
LAB_00721f96:
  if (*piVar5 == *(int *)(param_1 + 8)) {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0045baf0(0x20);
    if (pbVar2 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0) {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar2);
    }
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
     (param_1 + 0x10) = pbVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000008);
    iVar3 = FUN_0045baf0(0x48);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_007224e0(*(undefined4 *)(param_1 + 0x14));
    }
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c) = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000008);
    local_4 = 0;
    piVar5 = (int *)FUN_00720b80(local_28,local_20);
    iVar3 = *piVar5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(param_1 + 0x10);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*DAT_009a9420 + 0x7c))();
    if (*(int *)(pbVar2 + 0x14) != 0) {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0056dc70(*(int *)(param_1 + 0x10) + 0x1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (this,pbVar2);
    }
    pcVar6 = "WeaponTemplate \'";
  }
  else {
    pcVar6 = "Error: Template \'";
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  pcVar6 = (char *)std::operator+((char *)local_20,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)pcVar6);
  std::operator+(param_2,pcVar6);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return param_2;
}


