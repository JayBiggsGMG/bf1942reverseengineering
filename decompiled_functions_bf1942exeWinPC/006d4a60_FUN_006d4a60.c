// Function: FUN_006d4a60
// Address: 006d4a60


void __fastcall FUN_006d4a60(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
  if ((piVar1 != (int *)0x0) && (*(char *)(param_1 + 0x12) != '\0')) {
    iVar3 = piVar1[0x26];
    iVar2 = (**(code **)(*piVar1 + 0x38))();
    if (iVar2 == iVar3) {
      if (*(char *)(param_1 + 0x10) == '\0') {
        *(undefined1 *)(param_1 + 0x10) = 1;
        *(undefined1 *)(param_1 + 0x11) = 0;
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0x40400000;
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
      FUN_006a5420();
      iVar3 = *(int *)(param_1 + 8) + 1;
      if (*(int *)(param_1 + 0x14) + 1 <= iVar3) {
        iVar3 = 1;
      }
      *(int *)(param_1 + 8) = iVar3;
    }
  }
  return;
}


