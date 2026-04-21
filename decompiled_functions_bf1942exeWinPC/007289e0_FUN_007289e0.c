// Function: FUN_007289e0
// Address: 007289e0


undefined4 FUN_007289e0(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*DAT_0095f8d4 + 0xb0))();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_0095f8d4 + 0x84))();
    if (iVar2 != 4) {
      return DAT_00a899e8;
    }
  }
  return 0;
}


