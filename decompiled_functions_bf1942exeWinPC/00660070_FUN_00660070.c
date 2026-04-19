// Function: FUN_00660070
// Address: 00660070


void __thiscall FUN_00660070(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined1 local_c;
  undefined1 local_8 [8];
  
  local_10 = CONCAT31(local_10._1_3_,(char)param_2);
  if (*(int *)(param_1 + 0x68) != 0) {
    if ((char)param_2 != '\0') {
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x48);
      param_2 = uVar4;
      FUN_0063c8a0(&param_3,&param_2);
      iVar2 = param_3;
      local_c = 0;
      local_10 = uVar4;
      if (param_3 == *(int *)(param_1 + 0xb8)) {
        piVar3 = (int *)FUN_004b3ed0(local_8,&local_10);
        *(undefined1 *)(*piVar3 + 0x10) = 1;
      }
      else {
        piVar3 = (int *)FUN_004b3ed0(local_8,&local_10);
        *(bool *)(*piVar3 + 0x10) = *(char *)(iVar2 + 0x10) == '\0';
      }
    }
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    if (puVar1 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *puVar1;
    }
    FUN_0078ffe0(&param_2,uVar4,puVar1);
    iVar2 = *(int *)(param_1 + 0x18);
    param_2 = *(int *)(iVar2 + 4);
    piVar3 = (int *)FUN_0045baf0(0xc);
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar2;
      piVar3[1] = param_2;
      piVar3[2] = *(int *)(param_1 + 0x68);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00468bd0(1);
  }
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))
            (local_10,param_3,param_1 + 0x74,param_1 + 0x14,param_4);
  return;
}


