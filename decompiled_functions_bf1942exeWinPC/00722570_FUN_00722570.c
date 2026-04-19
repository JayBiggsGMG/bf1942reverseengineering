// Function: FUN_00722570
// Address: 00722570


undefined4 __thiscall FUN_00722570(undefined4 param_1,char param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  piVar1 = *(int **)(param_3 + 0x4c);
  iVar2 = (**(code **)(*piVar1 + 0xc))();
  if (iVar2 != DAT_008dcd14) {
    iVar2 = (**(code **)(*piVar1 + 0xc))();
    if (iVar2 != DAT_008dcd20) {
      iVar2 = (**(code **)(*piVar1 + 0xc))();
      if (iVar2 == DAT_008dcd28) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
        iVar2 = FUN_005821a0(4,abStack_dc,0,abStack_f8);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "FireArmsBundle no longer supported.");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
      }
      return 0;
    }
  }
  if (param_2 != '\0') {
    iVar2 = FUN_007223b0(0x24);
    if (iVar2 != 0) {
      FUN_0074f710(param_3,param_1);
      uVar3 = FUN_00727470();
      return uVar3;
    }
    uVar3 = FUN_00727470();
    return uVar3;
  }
  iVar2 = FUN_007223b0(0x8c);
  if (iVar2 != 0) {
    FUN_0074f9a0(param_3,param_1);
    uVar3 = FUN_00727470();
    return uVar3;
  }
  uVar3 = FUN_00727470();
  return uVar3;
}


