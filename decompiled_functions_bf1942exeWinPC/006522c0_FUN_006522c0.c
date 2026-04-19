// Function: FUN_006522c0
// Address: 006522c0


void __thiscall FUN_006522c0(int *param_1,undefined1 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_009a99d4 + 300))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*DAT_009a99d4 + 0xf8))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*DAT_009a99d4 + 0x110))();
      if (cVar1 != '\0') {
        *(undefined1 *)((int)param_1 + 0x6d) = param_2;
        cVar1 = (**(code **)(*param_1 + 0x9c))();
        param_1[0x87] = (uint)(cVar1 == '\0');
      }
    }
  }
  return;
}


