/*
 * Program: BF1942_r.exe
 * Function: FUN_008e2841
 * Entry: 008e2841
 * Naming: address-based
 */


void FUN_008e2841(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(undefined4 *)(in_ECX + 0x50) = param_1;
  *(char **)(in_ECX + 0x10) = "TaskPlayerMapSearch";
  *(undefined4 *)(in_ECX + 0x38) = *param_2;
  *(undefined4 *)(in_ECX + 0x3c) = param_2[1];
  *(undefined4 *)(in_ECX + 0x40) = param_2[2];
  *(undefined4 *)(in_ECX + 0x44) = *param_3;
  *(undefined4 *)(in_ECX + 0x48) = param_3[1];
  *(undefined4 *)(in_ECX + 0x4c) = param_3[2];
  *(undefined4 *)(in_ECX + 0x170) = param_5;
  *(undefined4 *)(in_ECX + 0x178) = param_6;
  *(undefined4 *)(in_ECX + 0x16c) = param_7;
  *(undefined4 *)(in_ECX + 0x17c) = param_4;
  *(undefined4 *)(in_ECX + 0x174) = param_8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIPathFinding\\SearchTasks.cpp");
  uVar1 = *(undefined4 *)(in_ECX + 0x44);
  uVar2 = *(undefined4 *)(in_ECX + 0x4c);
  uVar3 = *(undefined4 *)(in_ECX + 0x48);
  uVar4 = *(undefined4 *)(in_ECX + 0x40);
  uVar5 = *(undefined4 *)(in_ECX + 0x3c);
  uVar6 = *(undefined4 *)(in_ECX + 0x38);
  iVar7 = FUN_006018db(0,local_3c,0x9a,local_20);
  pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_58,"TaskPlayerMapSearch::init %d %d %d, %d %d %d",uVar6,uVar5,uVar4,
                        uVar1,uVar3,uVar2);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),pbVar8);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


