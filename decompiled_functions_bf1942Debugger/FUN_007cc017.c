/*
 * Program: BF1942_r.exe
 * Function: FUN_007cc017
 * Entry: 007cc017
 * Naming: address-based
 */


void FUN_007cc017(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [20];
  undefined4 uStack_10;
  
  uVar1 = DAT_00c56608;
  in_ECX[1] = 0;
  in_ECX[2] = uVar1;
  in_ECX[3] = "getStrategicObjectsModifier";
  *in_ECX = &PTR_LAB_00b99180;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  uVar1 = DAT_00c5660c;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  in_ECX[4] = uVar1;
  in_ECX[5] = 1;
  in_ECX[6] = 2;
  in_ECX[0x13] = "float";
  uStack_10 = 0x7cc065;
  FUN_007c45a7();
  in_ECX[0x14] = "AIStrategicObject::StrategicObjectType";
  in_ECX[0x15] = "StatusMap::Status";
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"AIStrategicObject::StrategicObjectType");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1e] = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"StatusMap::Status");
  uVar1 = thunk_FUN_004300cc();
  in_ECX[0x1f] = uVar1;
  return;
}


