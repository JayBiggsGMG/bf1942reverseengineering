// Function: FUN_0050ddd0
// Address: 0050ddd0


void __fastcall FUN_0050ddd0(int *param_1)

{
  if ((char)param_1[0x3a] == '\0') {
    (**(code **)(*param_1 + 0x28))(1,0);
    (**(code **)(*DAT_00990458 + 0x110))(param_1);
    *(undefined1 *)(param_1 + 0x3a) = 1;
  }
  return;
}


