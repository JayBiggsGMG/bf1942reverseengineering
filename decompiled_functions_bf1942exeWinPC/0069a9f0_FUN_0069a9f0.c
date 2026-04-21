// Function: FUN_0069a9f0
// Address: 0069a9f0


void __thiscall FUN_0069a9f0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 local_18 [2];
  undefined4 local_14;
  undefined1 local_10 [12];
  
  switch(param_2) {
  case 1:
    FUN_0069a690();
    FUN_0069a760(DAT_00959f00,0x3fa00000);
    return;
  case 3:
    FUN_0069a690();
    FUN_0069a760(DAT_00959f04,0x3f480000);
    return;
  case 4:
  case 7:
  case 8:
    FUN_0069a690();
    FUN_0069a760(DAT_00959f08,0x3f31c71c);
    return;
  case 5:
    FUN_0069a690();
    FUN_0069a760(DAT_00959f0c,0x3f200000);
    return;
  }
  FUN_0069a690();
  piVar1 = (int *)**(int **)(param_1 + 4);
  if (piVar1 != *(int **)(param_1 + 4)) {
    local_14 = 0;
    do {
      puVar2 = (undefined4 *)FUN_0045baf0(0x20);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar5 = (undefined4 *)piVar1[4];
        puVar6 = puVar2;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      local_18[0] = *(undefined2 *)(piVar1 + 3);
      piVar3 = (int *)FUN_00498300(local_10,local_18);
      *(undefined4 **)(*piVar3 + 0x10) = puVar2;
      FUN_00742f70();
    } while (piVar1 != (int *)*(int *)(param_1 + 4));
  }
  return;
}


