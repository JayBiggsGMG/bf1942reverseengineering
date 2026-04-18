// Function: FUN_00691840
// Address: 00691840


void __thiscall FUN_00691840(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x10);
  }
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      if (puVar1 == *(undefined4 **)(param_1 + 0x10)) {
        return;
      }
      if (param_2 == iVar2 + 0x3e9) {
        (**(code **)(*DAT_0097d768 + 0x48))(puVar1[2]);
      }
      puVar1 = (undefined4 *)*puVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x18));
  }
  return;
}


