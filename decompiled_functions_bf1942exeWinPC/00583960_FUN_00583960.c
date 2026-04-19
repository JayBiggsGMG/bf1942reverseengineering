// Function: FUN_00583960
// Address: 00583960


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __thiscall
FUN_00583960(undefined4 *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            char param_3)

{
  int iVar1;
  int iVar2;
  char local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x58396a;
  iVar2 = 0;
  while( true ) {
    iVar1 = (**(code **)(*(int *)*param_1 + 0xc))(local_1000 + iVar2,1);
    if ((iVar1 != 1) || (local_1000[iVar2] == param_3)) break;
    iVar2 = iVar2 + 1;
  }
  local_1000[iVar2] = '\0';
  if (iVar2 == 0) {
    return 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_2,local_1000);
  return 1;
}


