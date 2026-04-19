// Function: FUN_00616080
// Address: 00616080


void __thiscall
FUN_00616080(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int local_124 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [28];
  int local_100;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  int local_c4;
  
  FUN_00574290(local_124,param_2);
  if ((local_124[0] != *(int *)(param_1 + 0x428)) && (*(int *)(local_124[0] + 0x28) != -1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c,"");
    iVar1 = FUN_005821a0(4,local_11c,0,local_fc);
    pbVar4 = param_2;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "createState. State already exists:");
    std::operator<<(pbVar2,pbVar4);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc,param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c,local_fc);
  local_100 = iVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0,local_11c);
  local_c4 = local_100;
  FUN_0040e780(local_124,local_e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
  iVar1 = FUN_0045baf0(0x1a8);
  iVar3 = 0;
  if (iVar1 == 0) {
    local_124[0] = 0;
  }
  else {
    if (*(int *)(param_1 + 0x18) != 0) {
      iVar3 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
    }
    local_124[0] = FUN_00615c70(param_1,param_2,iVar3);
  }
  FUN_00748870(local_124);
  *(int *)(param_1 + 0x430) = local_124[0];
  return;
}


