/*
 * Program: BF1942_r.exe
 * Function: FUN_006d5ea9
 * Entry: 006d5ea9
 * Naming: address-based
 */


void FUN_006d5ea9(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (param_1 == 0) {
    return;
  }
  if (*(char *)(in_ECX + 0xac) == '\0') {
    uVar3 = *(undefined4 *)(in_ECX + 0xa8);
    iVar2 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,uVar3);
    if (-1 < iVar2) goto LAB_006d602b;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    local_8 = FUN_006018db(0,local_24,0x2d,local_40);
    uVar3 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,uVar3);
    uVar3 = FUN_004b299a(uVar3);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,uVar3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    pbVar4 = local_40;
  }
  else {
    iVar2 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,in_ECX + 0xb0);
    if (-1 < iVar2) goto LAB_006d602b;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    iVar2 = FUN_006018db(0,local_40,0x2d,local_24);
    uVar3 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,in_ECX + 0xb0);
    uVar3 = FUN_004b299a(uVar3);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,uVar3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbVar4 = local_24;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
LAB_006d602b:
  (**(code **)(**(int **)(*(int *)(in_ECX + 0x24) + 0x188) + 0x44))(0);
  (**(code **)(**(int **)(*(int *)(in_ECX + 0x24) + 0x188) + 0x40))(*(undefined4 *)(in_ECX + 0x140))
  ;
  DAT_00c56fa4 = *(char *)(in_ECX + 0x5c) != -1;
  DAT_00c56fa5 = *(float *)(in_ECX + 0x138) < 255.0;
  piVar1 = *(int **)(param_1 + 0x1c);
  (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(param_1 + 0x24),0);
  (**(code **)(*DAT_00c549c4 + 0x7c))(*(undefined4 *)(param_1 + 0x30),0);
  (**(code **)(*piVar1 + 0x10))(0);
  (**(code **)(*DAT_00c549c4 + 0x88))(*(undefined4 *)(param_1 + 0x20),0,0);
  (**(code **)(*piVar1 + 0x14))(0);
  return;
}


