// Function: FUN_0069a690
// Address: 0069a690


void __fastcall FUN_0069a690(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined2 local_38 [2];
  undefined4 local_34;
  undefined2 local_30 [2];
  undefined4 local_2c;
  undefined2 local_28 [2];
  undefined4 local_24;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  piVar1 = (int *)**(int **)(param_1 + 4);
  if (piVar1 != *(int **)(param_1 + 4)) {
    local_34 = 0;
    do {
      local_38[0] = *(undefined2 *)(piVar1 + 3);
      piVar2 = (int *)FUN_00498300(local_20,local_38);
      if (*(int *)(*piVar2 + 0x10) != 0) {
        local_30[0] = *(undefined2 *)(piVar1 + 3);
        local_2c = 0;
        piVar2 = (int *)FUN_00498300(local_18,local_30);
        if (*(int *)(*piVar2 + 0x10) != 0) {
          FUN_0045bb60(*(int *)(*piVar2 + 0x10));
        }
        local_28[0] = *(undefined2 *)(piVar1 + 3);
        local_24 = 0;
        piVar2 = (int *)FUN_00498300(local_10,local_28);
        *(undefined4 *)(*piVar2 + 0x10) = 0;
      }
      FUN_00742f70();
    } while (piVar1 != (int *)*(int *)(param_1 + 4));
  }
  return;
}


