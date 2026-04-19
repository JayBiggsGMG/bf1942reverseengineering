// Function: FUN_00679870
// Address: 00679870


undefined4 * __thiscall
FUN_00679870(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  param_1[4] = &PTR_LAB_0091ba2c;
  param_1[5] = &PTR_LAB_0091ba60;
  *param_1 = &PTR_FUN_0091bb10;
  param_1[4] = &PTR_LAB_0091bad8;
  param_1[5] = &PTR_LAB_0091ba9c;
  param_1[6] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x1c));
  uVar1 = (**(code **)(*param_3 + 0x2c))();
  uVar2 = (**(code **)(*param_3 + 0x2c))();
  uVar3 = (**(code **)(*param_3 + 0x20))();
  uVar4 = (**(code **)(*param_3 + 0x10))();
  uVar5 = (**(code **)(*param_3 + 0x14))();
  param_1[8] = param_3;
  FUN_00678b50(param_2,uVar1,uVar2,uVar3,uVar4,uVar5);
  param_1[10] = param_4;
  return param_1;
}


