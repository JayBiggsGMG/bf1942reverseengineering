/*
 * Program: BF1942_r.exe
 * Function: FUN_006b8f29
 * Entry: 006b8f29
 * Naming: address-based
 */


undefined1 FUN_006b8f29(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  undefined1 uVar2;
  undefined4 *puVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*param_2;
  }
  do {
    if (puVar3 == param_2) {
      uVar2 = 0;
LAB_006b8f57:
      thunk_FUN_004838e0();
      return uVar2;
    }
    bVar1 = std::operator==(in_ECX,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(puVar3 + 2));
    if (bVar1) {
      uVar2 = 1;
      goto LAB_006b8f57;
    }
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}


