// Function: FUN_00484890
// Address: 00484890


undefined4 __thiscall FUN_00484890(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_18 [6];
  
  puVar4 = param_2;
  puVar5 = local_18;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(iVar3 + 4);
  piVar2 = (int *)FUN_0045baf0(0x20);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = iVar1;
    *piVar2 = iVar3;
    FUN_004a1300(local_18);
  }
  FUN_004845b0(1);
  *(int **)(iVar3 + 4) = piVar2;
  puVar4 = (undefined4 *)piVar2[1];
  *puVar4 = piVar2;
  *(undefined4 *)(param_1 + 0xc) = param_2[5];
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}


