// Function: FUN_00666680
// Address: 00666680


void __fastcall FUN_00666680(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int local_4;
  
  piVar3 = (int *)**(int **)(param_1 + 4);
  local_4 = param_1;
  if (piVar3 != *(int **)(param_1 + 4)) {
    do {
      iVar1 = *(int *)(param_1 + 0x10);
      if ((iVar1 == 0) ||
         ((uint)(*(int *)(param_1 + 0x18) - iVar1 >> 2) <=
          (uint)(*(int *)(param_1 + 0x14) - iVar1 >> 2))) {
        FUN_00831640(*(undefined4 *)(param_1 + 0x14),1,(undefined4 *)((int)piVar3 + 0xc));
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + 0x14);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *(undefined4 *)((int)piVar3 + 0xc);
        }
        *(undefined4 **)(param_1 + 0x14) = puVar2 + 1;
      }
      piVar3 = (int *)FUN_008014c0(&local_4,piVar3);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(param_1 + 4));
  }
  return;
}


