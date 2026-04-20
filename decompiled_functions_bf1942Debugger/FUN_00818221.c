/*
 * Program: BF1942_r.exe
 * Function: FUN_00818221
 * Entry: 00818221
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00818221(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  
  piVar1 = (int *)(**(code **)(*DAT_00d34a3c + 0x18))(param_2);
  if (piVar1 == (int *)0x0) {
    pcVar5 = "NoBot";
  }
  else {
    (**(code **)(*piVar1 + 0xb0))();
    iVar2 = FUN_008336a4();
    (**(code **)(*piVar1 + 0xb0))();
    iVar3 = FUN_008336b9();
    if (iVar2 != iVar3) {
      (**(code **)(*piVar1 + 0xb0))();
      piVar1 = (int *)FUN_008336b9();
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x90))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,pbVar4);
      return param_1;
    }
    pcVar5 = "NoVehicle";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,pcVar5);
  return param_1;
}


