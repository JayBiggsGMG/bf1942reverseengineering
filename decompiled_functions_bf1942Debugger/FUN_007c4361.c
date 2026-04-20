/*
 * Program: BF1942_r.exe
 * Function: FUN_007c4361
 * Entry: 007c4361
 * Naming: address-based
 */


void FUN_007c4361(void)

{
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  (**(code **)(*DAT_00d34cf0 + 4))();
  (**(code **)(*DAT_00d34980 + 4))();
  (**(code **)(*DAT_00d349e0 + 0x70))();
  (**(code **)(*DAT_00d34a78 + 4))();
  (**(code **)(*DAT_00d34bf0 + 4))();
  (**(code **)(*DAT_00d34c20 + 4))();
  (**(code **)(*DAT_00d34a74 + 4))();
  piVar1 = (int *)FUN_00818b12();
  (**(code **)(*piVar1 + 4))();
  (**(code **)(*DAT_00d34a7c + 4))();
  piVar1 = (int *)FUN_007ff5c1();
  (**(code **)(*piVar1 + 4))();
  if (DAT_00d23960 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d23960)(1);
  }
  if (DAT_00d23964 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d23964)(1);
  }
  if (DAT_00d23968 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d23968)(1);
  }
  if (DAT_00d2396c != (undefined4 *)0x0) {
    (**(code **)*DAT_00d2396c)(1);
  }
  if (DAT_00d23970 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d23970)(1);
  }
  if (DAT_00d23974 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d23974)(1);
  }
  if (DAT_00d23958 != 0) {
    FUN_007c42fa(1);
  }
  if (DAT_00d34c50 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d34c50)(1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (in_ECX,"AI shut down.");
  return;
}


