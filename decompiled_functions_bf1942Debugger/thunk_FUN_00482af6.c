/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00482af6
 * Entry: 0040581c
 * Naming: address-based
 */


undefined1 thunk_FUN_00482af6(void)

{
  int iVar1;
  int in_ECX;
  undefined1 uVar2;
  undefined4 *puVar3;
  
  if (*(undefined4 **)(in_ECX + 0x7cc) == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0x7cc);
  }
  do {
    if (puVar3 == *(undefined4 **)(in_ECX + 0x7cc)) {
      uVar2 = 0;
LAB_00482b47:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return uVar2;
    }
    thunk_FUN_0048277b(puVar3 + 2);
    iVar1 = FUN_00601cf4();
    if (iVar1 == 0) {
      thunk_FUN_00482814();
      uVar2 = 1;
      goto LAB_00482b47;
    }
    thunk_FUN_00482814();
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}


