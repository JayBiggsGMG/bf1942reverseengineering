// Function: FUN_007a1600
// Address: 007a1600


void FUN_007a1600(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *local_18;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int *local_8;
  int local_4;
  
  if (*(undefined4 **)(param_2 + 0x2c) == (undefined4 *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = (int *)**(undefined4 **)(param_2 + 0x2c);
  }
  iVar5 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(iVar5 + 4);
  piVar4 = (int *)FUN_0045baf0(0xc);
  if (piVar4 != (int *)0x0) {
    *piVar4 = iVar5;
    piVar4[1] = iVar1;
    piVar4[2] = *(int *)(param_2 + 0x24);
  }
  FUN_0056e820(1);
  *(int **)(iVar5 + 4) = piVar4;
  *(int **)piVar4[1] = piVar4;
  if (local_18 != *(int **)(param_2 + 0x2c)) {
    do {
      local_8 = (int *)FUN_0045baf0(0xc);
      iVar5 = 0;
      if (local_8 != (int *)0x0) {
        *local_8 = (int)local_8;
      }
      if (local_8 + 1 != (int *)0x0) {
        local_8[1] = (int)local_8;
      }
      local_4 = 0;
      FUN_007a1600(local_c,local_18[2]);
      iVar3 = local_4;
      piVar4 = local_8;
      iVar1 = *(int *)(param_1 + 4);
      if ((param_1 != local_c) && (local_4 != 0)) {
        if (local_8 != (int *)0x0) {
          iVar5 = *local_8;
        }
        FUN_0056e820(local_4);
        local_4 = local_4 - iVar3;
        **(undefined4 **)(iVar5 + 4) = piVar4;
        *(int *)piVar4[1] = iVar1;
        **(int **)(iVar1 + 4) = iVar5;
        uVar2 = *(undefined4 *)(iVar1 + 4);
        *(int *)(iVar1 + 4) = piVar4[1];
        piVar4[1] = *(int *)(iVar5 + 4);
        *(undefined4 *)(iVar5 + 4) = uVar2;
      }
      local_18 = (int *)*local_18;
      if (local_8 == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *local_8;
      }
      FUN_0078ffe0(local_10,iVar5,local_8);
      FUN_0045bb60(local_8);
      local_8 = (int *)0x0;
      local_4 = 0;
    } while (local_18 != (int *)*(int *)(param_2 + 0x2c));
  }
  return;
}


