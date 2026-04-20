/*
 * Program: BF1942_r.exe
 * Function: FUN_008e294c
 * Entry: 008e294c
 * Naming: address-based
 */


void FUN_008e294c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 *param_7,undefined4 *param_8,
                 undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(undefined4 *)(in_ECX + 0x50) = param_1;
  *(char **)(in_ECX + 0x10) = "TaskStrategicPlayerMapSearch";
  *(undefined4 *)(in_ECX + 0x38) = *param_2;
  *(undefined4 *)(in_ECX + 0x3c) = param_2[1];
  *(undefined4 *)(in_ECX + 0x40) = param_2[2];
  *(undefined4 *)(in_ECX + 0x44) = *param_3;
  *(undefined4 *)(in_ECX + 0x48) = param_3[1];
  *(undefined4 *)(in_ECX + 0x4c) = param_3[2];
  *(undefined4 *)(in_ECX + 0x170) = param_4;
  *(undefined4 *)(in_ECX + 0x174) = param_5;
  *(undefined4 *)(in_ECX + 0x16c) = param_6;
  *(undefined4 *)(in_ECX + 0x178) = *param_7;
  *(undefined4 *)(in_ECX + 0x17c) = param_7[1];
  *(undefined4 *)(in_ECX + 0x180) = param_7[2];
  *(undefined4 *)(in_ECX + 0x184) = *param_8;
  *(undefined4 *)(in_ECX + 0x188) = param_8[1];
  *(undefined4 *)(in_ECX + 0x18c) = param_8[2];
  *(undefined4 *)(in_ECX + 400) = param_9;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIPathFinding\\SearchTasks.cpp");
  uVar1 = *(undefined4 *)(in_ECX + 0x48);
  uVar2 = *(undefined4 *)(in_ECX + 0x44);
  uVar3 = *(undefined4 *)(in_ECX + 0x40);
  uVar4 = *(undefined4 *)(in_ECX + 0x3c);
  uVar5 = *(undefined4 *)(in_ECX + 0x38);
  iVar6 = FUN_006018db(0,local_3c,0xc3,local_20);
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_58,"TaskStrategicPlayerMapSearch::init: %d %d %d, %d %d %d",uVar5,
                        uVar4,uVar3,uVar2,uVar1);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar7);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"AIPathFinding\\SearchTasks.cpp");
  uVar1 = *(undefined4 *)(in_ECX + 0x17c);
  uVar2 = *(undefined4 *)(in_ECX + 0x188);
  uVar3 = *(undefined4 *)(in_ECX + 0x184);
  uVar4 = *(undefined4 *)(in_ECX + 0x178);
  iVar6 = FUN_006018db(0,local_20,0xc4,local_3c);
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_58,
                        "TaskStrategicPlayerMapSearch::init min(%d %d), max(%d %d), mGoalRadius = %f"
                        ,uVar4,uVar1,uVar3,uVar2,(double)*(float *)(in_ECX + 400));
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar7);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return;
}


