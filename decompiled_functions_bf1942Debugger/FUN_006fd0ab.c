/*
 * Program: BF1942_r.exe
 * Function: FUN_006fd0ab
 * Entry: 006fd0ab
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_006fd0ab(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  int iVar2;
  char local_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0x6fd0b8;
  iVar2 = 0;
  do {
    iVar1 = (**(code **)(*param_1 + 0x18))();
    if (iVar1 == 0) {
LAB_006fd10c:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,local_1004);
      return 1;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))(local_1004 + iVar2,1);
    if (iVar1 != 1) {
      return 0;
    }
    if (local_1004[iVar2] == '\n') {
      if ((iVar2 < 1) || (local_1004[iVar2 + -1] != '\r')) {
        local_1004[iVar2] = '\0';
      }
      else {
        local_1004[iVar2 + -1] = '\0';
      }
      goto LAB_006fd10c;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}


