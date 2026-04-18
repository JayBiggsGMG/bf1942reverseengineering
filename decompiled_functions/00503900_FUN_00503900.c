// Function: FUN_00503900
// Address: 00503900


void __thiscall FUN_00503900(int param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  undefined1 *puVar7;
  
  uVar1 = param_2[1];
  if ((uVar1 & 0x200) == 0) {
    if ((*(char *)(param_1 + 0xc) != '\0') || ((uVar1 & 8) != 0)) {
      (**(code **)(*param_2 + 0x28))(0x8000000,0);
      piVar5 = *(int **)(param_1 + 0x18);
      goto LAB_005039d3;
    }
    (**(code **)(*param_2 + 0x28))(0,0x8000000);
    piVar5 = *(int **)(param_1 + 0x14);
  }
  else {
    if ((*(char *)(param_1 + 0xc) != '\0') || ((uVar1 & 8) != 0)) {
      (**(code **)(*param_2 + 0x28))(0x8000000,0);
      piVar5 = *(int **)(param_1 + 8);
      goto LAB_005039d3;
    }
    (**(code **)(*param_2 + 0x28))(0,0x8000000);
    piVar5 = *(int **)(param_1 + 0x10);
  }
  if ((int *)param_2[0x17] != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*(int *)param_2[0x17] + 8))(DAT_009034e4);
    if (piVar3 != (int *)0x0) {
      puVar7 = &stack0xffffffec;
      (**(code **)(*piVar3 + 0x10))(puVar7);
      cVar2 = FUN_004404f0(puVar7);
      if (cVar2 != '\0') {
        (**(code **)(*param_2 + 0x28))(0x80000,0);
      }
    }
  }
LAB_005039d3:
  (**(code **)(*param_2 + 0x3c))();
  iVar4 = *piVar5;
  fVar6 = (float10)(**(code **)(*param_2 + 0x44))(param_2);
  iVar4 = (**(code **)(iVar4 + 0x10))(&stack0xffffffec,(float)fVar6);
  param_2[0x1c] = iVar4;
  return;
}


