// Function: FUN_00674f90
// Address: 00674f90


undefined4 __thiscall FUN_00674f90(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_5c;
  undefined1 local_58 [4];
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [4];
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  iVar4 = param_2;
  if (*(int *)(param_2 + 0x14) != 0) {
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_005812f0(0x2f);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_38,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    FUN_00574290(&param_2,local_38);
    iVar1 = param_2;
    if (param_2 != *(int *)(param_1 + 0xc)) {
      (**(code **)**(undefined4 **)(param_2 + 0x28))();
      uVar5 = *(undefined4 *)(iVar1 + 0x28);
      goto LAB_0067518f;
    }
  }
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  if (*(int *)(iVar4 + 0x14) == 0) {
    FUN_00674ce0(param_3,local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
    cVar2 = FUN_00674b10(local_1c,local_58,&local_5c,local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  else {
    FUN_00674ce0(param_3,local_58);
    cVar2 = FUN_00674b10(local_38,local_58,&local_5c,local_48);
  }
  if (cVar2 == '\0') {
    if (local_54 != 0) {
      FUN_0045bb60(local_54);
    }
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    if (local_44 != 0) {
      FUN_0045bb60(local_44);
    }
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    return 0;
  }
  iVar4 = FUN_0045baf0(0x30);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00697360(param_1,local_5c,local_48,local_58);
  }
  puVar6 = (undefined4 *)FUN_00642890(local_38);
  uVar8 = 0;
  *puVar6 = uVar5;
  iVar4 = *DAT_009a2384;
  uVar7 = std::operator+(local_1c,local_38);
  (**(code **)(iVar4 + 0xc))(param_1,uVar7,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (local_54 != 0) {
    FUN_0045bb60(local_54);
  }
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  if (local_44 != 0) {
    FUN_0045bb60(local_44);
  }
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
LAB_0067518f:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return uVar5;
}


