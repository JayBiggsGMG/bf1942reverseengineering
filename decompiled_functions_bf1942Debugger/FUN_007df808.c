/*
 * Program: BF1942_r.exe
 * Function: FUN_007df808
 * Entry: 007df808
 * Naming: address-based
 */


void FUN_007df808(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [20];
  undefined4 uStack_c;
  
  uVar1 = DAT_00c56608;
  in_ECX[1] = 0;
  in_ECX[2] = uVar1;
  in_ECX[3] = "removeObjectTypeFlag";
  *in_ECX = &PTR_LAB_00b9e3d0;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  uVar1 = DAT_00c5660c;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[5] = 1;
  in_ECX[6] = 1;
  in_ECX[0x13] = &DAT_00af7444;
  uStack_c = 0x7df850;
  FUN_007c45a7();
  in_ECX[0x14] = "AIStrategicObject::StrategicObjectType";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,"AIStrategicObject::StrategicObjectType");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  return;
}


