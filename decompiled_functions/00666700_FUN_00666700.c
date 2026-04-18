// Function: FUN_00666700
// Address: 00666700


undefined4 * __thiscall FUN_00666700(undefined4 *param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_007f5ef0(0);
  *param_1 = &PTR_FUN_00919ba0;
  param_1[2] = 0;
  FUN_00583840();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,param_2);
  cVar2 = FUN_00583a20(local_1c,2,0,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  uVar4 = DAT_008ff00c;
  if (cVar2 != '\0') {
    if ((int *)param_1[2] != (int *)0x0) {
      (**(code **)(*(int *)param_1[2] + 4))();
    }
    piVar3 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(uVar4,DAT_008fef60,0);
    param_1[2] = piVar3;
    iVar1 = *piVar3;
    uVar4 = FUN_005838c0();
    (**(code **)(iVar1 + 0x38))(uVar4);
    piVar3 = (int *)param_1[2];
    uVar4 = FUN_005838c0();
    uVar4 = (**(code **)(*piVar3 + 0x34))(uVar4);
    FUN_00583890(uVar4);
    FUN_00583870();
  }
  FUN_00583850();
  return param_1;
}


