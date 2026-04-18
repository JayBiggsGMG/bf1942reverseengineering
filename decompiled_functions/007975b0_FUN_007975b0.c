// Function: FUN_007975b0
// Address: 007975b0


void __fastcall FUN_007975b0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  
  if (*(undefined4 **)(param_1 + 0x50) == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)**(undefined4 **)(param_1 + 0x50);
  }
  if (piVar6 != *(int **)(param_1 + 0x50)) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x34) + piVar6[2] * 4);
      cVar4 = (**(code **)(*(int *)*puVar1 + 0xb8))();
      if (cVar4 == '\0') {
        puVar1[2] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[1] = 0;
        *(undefined1 *)(puVar1 + 5) = 0;
        iVar2 = *(int *)(param_1 + 0x44);
        iVar3 = *(int *)(iVar2 + 4);
        piVar5 = (int *)FUN_0045baf0(0xc);
        if (piVar5 != (int *)0x0) {
          *piVar5 = iVar2;
          piVar5[1] = iVar3;
          piVar5[2] = piVar6[2];
        }
                    /* WARNING: Subroutine does not return */
        FUN_00468bd0(1);
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)*(int *)(param_1 + 0x50));
  }
  return;
}


