// Function: FUN_00800aa0
// Address: 00800aa0


void __thiscall FUN_00800aa0(int param_1,float param_2)

{
  int iVar1;
  int *piVar2;
  int local_c;
  int local_8;
  float local_4;
  
  if (*(char *)(param_1 + 0x29) == '\0') {
    if (*(int *)(param_1 + 0x8c) == 0) {
      piVar2 = (int *)FUN_00801f30(&local_8);
      local_c = *piVar2;
    }
    else {
      local_c = *(int *)(*(int *)(*(int *)(param_1 + 0x88) + 4) + 8);
      FUN_007444a0(&local_8,&local_c);
      iVar1 = local_8;
      piVar2 = *(int **)(local_8 + 0x10);
      if (piVar2 != *(int **)(param_1 + 0x88)) {
        *(int *)piVar2[1] = *piVar2;
        *(int *)(*piVar2 + 4) = piVar2[1];
        FUN_0045bb60(piVar2);
        *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
      }
      FUN_008014c0(&local_8,iVar1);
    }
    FUN_007444a0(&local_8,&local_c);
  }
  else {
    FUN_00801f30(&local_8);
    if (local_4 <= param_2) {
      return;
    }
    FUN_007444a0(&local_c,&local_8);
    local_8 = local_c;
  }
  FUN_00800450(*(undefined4 *)(local_8 + 0x10),param_2);
  FUN_008014c0(&param_2,local_8);
  return;
}


