// Function: FUN_004b5970
// Address: 004b5970


void __thiscall FUN_004b5970(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x410) != -1) {
    iVar1 = FUN_004891e0(*(int *)(param_1 + 0x410));
    if (iVar1 != 0) {
      iVar1 = FUN_008373b0();
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x170) = 0;
      }
    }
  }
  if (param_2 != -1) {
    iVar1 = FUN_004891e0(param_2);
    if (iVar1 != 0) {
      iVar1 = FUN_008373b0();
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x170) = 1;
      }
    }
  }
  *(int *)(param_1 + 0x410) = param_2;
  return;
}


