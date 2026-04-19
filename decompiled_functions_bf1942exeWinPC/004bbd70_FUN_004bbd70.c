// Function: FUN_004bbd70
// Address: 004bbd70


void __thiscall FUN_004bbd70(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x110) == '\0') {
    *(int *)(param_1 + 8) = param_2;
    if (param_2 < 0x10) {
      *(int *)(param_1 + 0xc) = param_2;
    }
    if (param_2 == 1) {
      iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x4c) + 0xc))();
      if (iVar2 == DAT_008dcd10) {
        cVar1 = FUN_004f7060();
        *(bool *)(param_1 + 0x11) = cVar1 != '\0';
        return;
      }
      *(undefined1 *)(param_1 + 0x11) = 1;
    }
  }
  return;
}


