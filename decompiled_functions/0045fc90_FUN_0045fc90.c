// Function: FUN_0045fc90
// Address: 0045fc90


bool __thiscall
FUN_0045fc90(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [28];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((int *)*param_1 != (int *)0x0) {
    uStack_c = 0x45fc9f;
    (**(code **)(*(int *)*param_1 + 4))();
  }
  iVar1 = *DAT_009a4f50;
  uStack_c = 0;
  uStack_10 = DAT_00903afc;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,param_2);
  iVar1 = (**(code **)(iVar1 + 0x24))();
  *param_1 = iVar1;
  return iVar1 != 0;
}


