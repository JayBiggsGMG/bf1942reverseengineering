// Function: FUN_006ee900
// Address: 006ee900


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_006ee900(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int *piVar1;
  
  (**(code **)(*DAT_00a89a88 + 4))();
  (**(code **)(*DAT_00a89718 + 4))();
  (**(code **)(*DAT_00a89778 + 0x70))();
  (**(code **)(*DAT_00a89810 + 4))();
  (**(code **)(*DAT_00a89988 + 4))();
  (**(code **)(*DAT_00a899b8 + 4))();
  (**(code **)(*DAT_00a8980c + 4))();
  piVar1 = (int *)FUN_0072e450();
  (**(code **)(*piVar1 + 4))();
  (**(code **)(*DAT_00a89814 + 4))();
  piVar1 = (int *)FUN_00722910();
  (**(code **)(*piVar1 + 4))();
  if (DAT_00a786f8 != (undefined4 *)0x0) {
    (**(code **)*DAT_00a786f8)(1);
  }
  if (DAT_00a786fc != (undefined4 *)0x0) {
    (**(code **)*DAT_00a786fc)(1);
  }
  if (DAT_00a78700 != (undefined4 *)0x0) {
    (**(code **)*DAT_00a78700)(1);
  }
  if (DAT_00a78704 != (undefined4 *)0x0) {
    (**(code **)*DAT_00a78704)(1);
  }
  if (DAT_00a78708 != (undefined4 *)0x0) {
    (**(code **)*DAT_00a78708)(1);
  }
  if (DAT_00a7870c != (undefined4 *)0x0) {
    (**(code **)*DAT_00a7870c)(1);
  }
  piVar1 = DAT_00a786f0;
  if (DAT_00a786f0 != (int *)0x0) {
    if (*DAT_00a786f0 != 0) {
      FUN_0045bb60(*DAT_00a786f0);
    }
    FUN_0045bb60(piVar1);
  }
  if (DAT_00a899e8 != (undefined4 *)0x0) {
    (**(code **)*DAT_00a899e8)(1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_1,"AI shut down.");
  return param_1;
}


