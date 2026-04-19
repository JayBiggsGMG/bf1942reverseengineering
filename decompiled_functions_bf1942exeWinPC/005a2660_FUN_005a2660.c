// Function: FUN_005a2660
// Address: 005a2660


undefined1 __fastcall
FUN_005a2660(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_00583840();
  uVar8 = 0;
  uVar7 = 2;
  uVar6 = 0;
  uVar4 = std::operator+(local_1c,param_2);
  cVar2 = FUN_00583a20(uVar4,uVar6,uVar7,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if ((cVar2 != '\0') &&
     (piVar5 = (int *)(**(code **)(*DAT_009a9460 + 8))(DAT_008fef94), piVar5 != (int *)0x0)) {
    iVar1 = *piVar5;
    uVar4 = FUN_00474ca0();
    uVar3 = (**(code **)(iVar1 + 0xc))(uVar4);
    FUN_00583850();
    return uVar3;
  }
  FUN_00583850();
  return 0;
}


