// Function: FUN_0050e480
// Address: 0050e480


void __fastcall FUN_0050e480(int *param_1)

{
  if ((char)param_1[0x3a] == '\0') {
    (**(code **)(*param_1 + 0x28))(1,0);
    (**(code **)(*DAT_00990454 + 0x110))(param_1);
    *(undefined1 *)(param_1 + 0x3a) = 1;
  }
  return;
}


