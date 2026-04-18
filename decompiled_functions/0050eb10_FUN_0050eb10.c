// Function: FUN_0050eb10
// Address: 0050eb10


undefined4 * __thiscall FUN_0050eb10(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = &PTR_LAB_008c418c;
  *param_1 = &PTR_LAB_008ec4a0;
  param_1[0x1b] = &PTR_LAB_008ec490;
  param_1[0x1c] = 0;
  puVar1 = (undefined4 *)FUN_00403db0();
  puVar4 = param_1 + 0x1d;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[0x2d] = 0x3c23d70a;
  FUN_007bc620(&param_2,&param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x31));
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  param_1[0xf] = 0x48e7cae0;
  param_1[0x13] = param_2;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[1] = 0x2090400;
  if (DAT_00990454 == (int *)0x0) {
    DAT_00990454 = (int *)(**(code **)(*DAT_0097d764 + 8))(DAT_008dcb9c);
  }
  uVar2 = (**(code **)(*DAT_00990454 + 0xd4))();
  param_1[0x12] = uVar2;
  (**(code **)(*DAT_00990454 + 0xd8))(param_1);
  return param_1;
}


