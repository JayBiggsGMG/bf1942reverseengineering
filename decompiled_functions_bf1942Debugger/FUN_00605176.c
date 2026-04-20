/*
 * Program: BF1942_r.exe
 * Function: FUN_00605176
 * Entry: 00605176
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool FUN_00605176(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,char param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  int iVar2;
  char local_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0x605183;
  iVar2 = 0;
  while( true ) {
    iVar1 = (**(code **)(*(int *)*in_ECX + 0xc))(local_1004 + iVar2,1);
    if ((iVar1 != 1) || (local_1004[iVar2] == param_2)) break;
    iVar2 = iVar2 + 1;
  }
  local_1004[iVar2] = '\0';
  if (iVar2 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_1,local_1004);
  }
  return iVar2 != 0;
}


