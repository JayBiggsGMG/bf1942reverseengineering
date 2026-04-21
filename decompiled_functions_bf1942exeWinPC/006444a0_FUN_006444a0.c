// Function: FUN_006444a0
// Address: 006444a0


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_006444a0(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  int iVar2;
  char acStack_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x6444aa;
  iVar2 = 0;
  iVar1 = (**(code **)(*param_1 + 0x18))();
  do {
    if (iVar1 == 0) {
LAB_00644510:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,acStack_1000);
      return 1;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))(acStack_1000 + iVar2,1);
    if (iVar1 != 1) {
      return 0;
    }
    if (acStack_1000[iVar2] == '\n') {
      if ((iVar2 < 1) || (acStack_1000[iVar2 + -1] != '\r')) {
        acStack_1000[iVar2] = '\0';
      }
      else {
        acStack_1000[iVar2 + -1] = '\0';
      }
      goto LAB_00644510;
    }
    iVar2 = iVar2 + 1;
    iVar1 = (**(code **)(*param_1 + 0x18))();
  } while( true );
}


