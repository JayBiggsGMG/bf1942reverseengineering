/*
 * Program: BF1942_r.exe
 * Function: FUN_0077df1f
 * Entry: 0077df1f
 * Naming: address-based
 */


void FUN_0077df1f(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  thunk_FUN_0047087d();
  iVar3 = 0;
  piVar2 = (int *)0x0;
  if ((undefined4 *)DAT_00d16f88[3] != (undefined4 *)0x0) {
    piVar2 = *(int **)DAT_00d16f88[3];
  }
  if (piVar2 != (int *)DAT_00d16f88[3]) {
    do {
      iVar3 = piVar2[2];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(iVar3 + 0x1c));
      iVar1 = FUN_00601cf4();
      if (iVar1 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        break;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)DAT_00d16f88[3]);
  }
  *DAT_00d16f88 = iVar3;
  return;
}


