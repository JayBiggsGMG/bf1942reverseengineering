/*
 * Program: BF1942_r.exe
 * Function: FUN_004d9015
 * Entry: 004d9015
 * Naming: address-based
 */


bool FUN_004d9015(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [12];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_48;
  
  pbStack_48 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x4d902b;
  piVar2 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  if (piVar2 != (int *)0x0) {
    pbStack_48 = param_1;
    uStack_4c = 0x4d903b;
    uStack_4c = (**(code **)(*piVar2 + 0x44))();
    uStack_50 = 0x4d9043;
    FUN_004d8e5d();
    pbStack_48 = param_1;
    uStack_4c = 0x4d904d;
    (**(code **)(*piVar2 + 0x14))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64,param_1)
    ;
    FUN_007aa285();
    uStack_4c = 0x4d9077;
    FUN_007ab7f3();
    iVar1 = *in_ECX;
    uStack_4c = 1;
    uStack_50 = 0x4d9082;
    uStack_50 = (**(code **)(*piVar2 + 0x18))();
    uStack_54 = 0x4d908a;
    uStack_54 = (**(code **)(*piVar2 + 0x44))();
    uStack_58 = 0x4d9093;
    uStack_50 = FUN_00508b92();
    uStack_54 = 0x4d909c;
    (**(code **)(iVar1 + 0x158))();
  }
  return piVar2 != (int *)0x0;
}


