// Function: FUN_00537330
// Address: 00537330


undefined4 FUN_00537330(void)

{
  char cVar1;
  
  cVar1 = FUN_006012a0();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)*DAT_009bfdcc)();
    if (cVar1 != '\0') {
      (**(code **)(*DAT_009bfdcc + 8))(DAT_00958290);
      (**(code **)(*DAT_009bfdcc + 0xc))(DAT_0095828c);
      (**(code **)(*DAT_009bfdcc + 4))(DAT_00958294);
      return 1;
    }
    FUN_006012e0();
  }
  return 0;
}


