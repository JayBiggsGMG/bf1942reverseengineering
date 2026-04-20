/*
 * Program: BF1942_r.exe
 * Function: FUN_0070ccbc
 * Entry: 0070ccbc
 * Naming: address-based
 */


void FUN_0070ccbc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00b68fd4;
  in_ECX[2] = &PTR_LAB_00af4ff8;
  *in_ECX = &PTR_LAB_00b82f28;
  in_ECX[1] = &PTR_LAB_00b82f14;
  in_ECX[2] = &PTR_LAB_00b82f04;
  in_ECX[3] = 1;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xb));
  in_ECX[0x12] = 0;
  in_ECX[0x13] = param_1;
  thunk_FUN_0042aa27();
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  if ((int *)in_ECX[0x13] != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0x20))();
    in_ECX[4] = uVar1;
    puVar2 = (undefined4 *)(**(code **)(*(int *)in_ECX[0x13] + 0x30))();
    in_ECX[8] = *puVar2;
    in_ECX[9] = puVar2[1];
    in_ECX[10] = puVar2[2];
    uVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0x28))();
    FUN_0070bc86(uVar1);
    puVar2 = (undefined4 *)(**(code **)(*(int *)(in_ECX[0x13] + 8) + 0x10))();
    in_ECX[5] = *puVar2;
    in_ECX[6] = puVar2[1];
    in_ECX[7] = puVar2[2];
    uVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0x38))();
    FUN_0070cc8a(uVar1);
    (*(code *)**(undefined4 **)in_ECX[0x13])();
  }
  FUN_0070cca7();
  return;
}


