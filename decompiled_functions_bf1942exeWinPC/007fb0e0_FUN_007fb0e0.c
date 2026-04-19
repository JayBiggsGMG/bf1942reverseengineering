// Function: FUN_007fb0e0
// Address: 007fb0e0


undefined4 FUN_007fb0e0(void)

{
  char cVar1;
  
  cVar1 = FUN_007f9a80();
  if (((cVar1 == '\0') && (cVar1 = FUN_007fa010(), cVar1 != '\0')) &&
     (cVar1 = FUN_007fad10(), cVar1 == '\0')) {
    cVar1 = FUN_007f9be0();
    if (cVar1 != '\0') {
      return 0;
    }
    cVar1 = FUN_007fa3f0();
    if (cVar1 == '\0') {
      cVar1 = FUN_007f9a00();
      if (cVar1 == '\0') {
        return 0;
      }
      DAT_00a8fb28 = FUN_007fe420();
      (**(code **)(*DAT_00a8fb2c + 4))(DAT_00a8fb28);
    }
  }
  return 1;
}


