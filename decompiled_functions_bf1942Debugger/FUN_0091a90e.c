/*
 * Program: BF1942_r.exe
 * Function: FUN_0091a90e
 * Entry: 0091a90e
 * Naming: address-based
 */


void FUN_0091a90e(void)

{
  int iVar1;
  undefined4 *in_ECX;
  uint uVar2;
  undefined4 uStack_8;
  
  *in_ECX = &PTR_FUN_00bc15d8;
  uStack_8 = in_ECX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 3));
  FUN_009196c3(0);
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  FUN_006c9ca5();
  FUN_0091a85e();
  thunk_FUN_004b1ce7(0);
  thunk_FUN_0047fed0();
  FUN_0091a872();
  in_ECX[1] = 0;
  in_ECX[0x10] = 0;
  iVar1 = DAT_00bff87c;
  uVar2 = 0;
  in_ECX[0xf] = DAT_00bff87c;
  in_ECX[0x20] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  if (iVar1 != 0) {
    do {
      uStack_8 = (undefined4 *)((uint)uStack_8 & 0xffffff);
      thunk_FUN_004b285e((int)&uStack_8 + 3);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)in_ECX[0xf]);
  }
  return;
}


