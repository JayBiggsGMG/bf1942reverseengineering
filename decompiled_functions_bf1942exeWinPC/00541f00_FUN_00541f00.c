// Function: FUN_00541f00
// Address: 00541f00


void __fastcall FUN_00541f00(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (*(char *)(iVar1 + 0x2b4) != '\0') {
    (**(code **)(*DAT_0097d764 + 0x9c))(param_1);
  }
  *(undefined1 *)(param_1 + 0x125) = 1;
  FUN_004a2100();
  if (*(int *)(iVar1 + 0x214) == 3) {
    (**(code **)(*DAT_0095f8d4 + 0x8c))(param_1);
  }
  return;
}


