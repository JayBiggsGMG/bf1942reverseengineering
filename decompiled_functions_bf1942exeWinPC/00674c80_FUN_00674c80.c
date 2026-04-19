// Function: FUN_00674c80
// Address: 00674c80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00674c80(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [20];
  undefined4 uStack_18;
  int *piStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0;
  iStack_10 = param_4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,param_2);
  cVar1 = FUN_00674500();
  if (cVar1 == '\0') {
    return 0;
  }
  piStack_14 = *(int **)(param_1 + 0x20);
  if (piStack_14 != (int *)0x0) {
    iStack_10 = *(undefined4 *)(param_4 + 4);
    uStack_c = param_3;
    uStack_18 = 0x674cbf;
    iVar2 = (**(code **)(*piStack_14 + 0x15c))();
    if (iVar2 < 0) {
      return 0;
    }
    _DAT_009c9d4c = _DAT_009c9d4c + 1;
  }
  return 1;
}


