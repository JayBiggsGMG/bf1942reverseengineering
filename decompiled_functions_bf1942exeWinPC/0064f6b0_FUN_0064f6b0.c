// Function: FUN_0064f6b0
// Address: 0064f6b0


undefined4 * __thiscall FUN_0064f6b0(undefined4 *param_1,undefined4 param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 uVar1;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  
  param_1[1] = &PTR_LAB_00905474;
  param_1[2] = &PTR_LAB_008c418c;
  *param_1 = &PTR_LAB_00918558;
  param_1[1] = &PTR_LAB_00918540;
  param_1[2] = &PTR_LAB_00918530;
  param_1[3] = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 0xb);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  param_1[0x12] = 0;
  param_1[0x13] = param_2;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  if ((int *)param_1[0x13] != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)param_1[0x13] + 0x20))();
    param_1[4] = uVar1;
    puVar2 = (undefined4 *)(**(code **)(*(int *)param_1[0x13] + 0x30))();
    param_1[8] = *puVar2;
    param_1[9] = puVar2[1];
    param_1[10] = puVar2[2];
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)param_1[0x13] + 0x28))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (this,pbVar3);
    uVar1 = (**(code **)(*DAT_009a99dc + 0xc))(this);
    if ((int *)param_1[0x12] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x12] + 4))();
      param_1[0x12] = 0;
    }
    param_1[0x12] = uVar1;
    puVar2 = (undefined4 *)(**(code **)(*(int *)(param_1[0x13] + 8) + 0x10))();
    param_1[5] = *puVar2;
    param_1[6] = puVar2[1];
    param_1[7] = puVar2[2];
    puVar2 = (undefined4 *)(**(code **)(*(int *)param_1[0x13] + 0x38))();
    param_1[0x27] = *puVar2;
    param_1[0x28] = puVar2[1];
    FUN_0064ec80();
    (*(code *)**(undefined4 **)param_1[0x13])();
  }
  FUN_0064ec80();
  if (DAT_009c9f08 != (undefined4 *)0x0) {
    (**(code **)*DAT_009c9f08)();
  }
  FUN_0064f150();
  return param_1;
}


