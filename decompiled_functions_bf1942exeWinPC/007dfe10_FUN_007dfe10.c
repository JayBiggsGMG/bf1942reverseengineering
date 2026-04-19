// Function: FUN_007dfe10
// Address: 007dfe10


void __fastcall FUN_007dfe10(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)**(undefined4 **)(param_1 + 0xc);
  }
  if (piVar2 != *(int **)(param_1 + 0xc)) {
    do {
      iVar1 = piVar2[2];
      if (*(char *)(param_1 + 0x18) == '\0') {
        if ((iVar1 != 0) && (*(char *)(iVar1 + 0x28) != '\0')) {
          *(undefined1 *)(iVar1 + 0x28) = 0;
          goto LAB_007dfe52;
        }
      }
      else if ((iVar1 != 0) && (*(char *)(iVar1 + 0x6c) != '\0')) {
        *(undefined1 *)(iVar1 + 0x6c) = 0;
LAB_007dfe52:
        FUN_007eb840();
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 0xc));
  }
  return;
}


