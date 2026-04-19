// Function: FUN_004a2150
// Address: 004a2150


void __fastcall FUN_004a2150(int *param_1)

{
  if ((char)param_1[0x3a] == '\0') {
    (**(code **)(*param_1 + 0x28))(1,0);
    (**(code **)(*DAT_0099045c + 0x110))(param_1);
    *(undefined1 *)(param_1 + 0x3a) = 1;
  }
  return;
}


