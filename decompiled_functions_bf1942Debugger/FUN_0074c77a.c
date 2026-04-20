/*
 * Program: BF1942_r.exe
 * Function: FUN_0074c77a
 * Entry: 0074c77a
 * Naming: address-based
 */


void FUN_0074c77a(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  
  in_ECX[4] = &PTR_LAB_00b88888;
  in_ECX[5] = &PTR_LAB_00b888bc;
  *in_ECX = &PTR_LAB_00b88968;
  in_ECX[4] = &PTR_LAB_00b88934;
  in_ECX[5] = &PTR_LAB_00b888f8;
  in_ECX[6] = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1c));
  uVar1 = (**(code **)(*param_2 + 0x2c))();
  uVar2 = (**(code **)(*param_2 + 0x2c))();
  uVar3 = (**(code **)(*param_2 + 0x20))();
  uVar4 = (**(code **)(*param_2 + 0x10))();
  uVar5 = (**(code **)(*param_2 + 0x14))();
  in_ECX[8] = param_2;
  FUN_0074b722(param_1,uVar1,uVar2,uVar3,uVar4,uVar5);
  in_ECX[10] = param_3;
  return;
}


