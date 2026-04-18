// Function: FUN_006873e0
// Address: 006873e0


int * __thiscall FUN_006873e0(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  (**(code **)(*DAT_009a945c + 0x14))();
  iVar2 = *(int *)(param_1 + 0x340) + -1;
  *(int *)(param_1 + 0x340) = iVar2;
  if ((iVar2 < 0) ||
     (piVar5 = (int *)(iVar2 * 0x50 + *(int *)(param_1 + 0x33c)), piVar5 == (int *)0x0)) {
    return (int *)0x0;
  }
  iVar2 = *(int *)(param_1 + 0x338);
  iVar6 = ((((iVar2 + param_3) % iVar2) % iVar2) * iVar2 + ((param_2 + iVar2) % iVar2) % iVar2) *
          0x50;
  iVar2 = *(int *)(iVar6 + 0x1c + *(int *)(param_1 + 0x334));
  piVar7 = (int *)(iVar6 + *(int *)(param_1 + 0x334));
  piVar5[7] = iVar2;
  if ((iVar2 != 1) && ((*piVar7 != 0 && (piVar7[1] != 0)))) {
    puVar3 = (undefined4 *)FUN_00684fe0();
    *piVar5 = (int)puVar3;
    piVar4 = (int *)FUN_00684fe0();
    piVar5[1] = (int)piVar4;
    *puVar3 = piVar4;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[2] = 0;
    puVar3[1] = 0;
    puVar3[6] = 0;
    *piVar4 = (int)puVar3;
    piVar4[3] = 0;
    piVar4[4] = 0;
    piVar4[2] = 0;
    piVar4[1] = 0;
    piVar4[6] = 0;
    piVar5[2] = piVar7[2];
    piVar5[3] = piVar7[3];
    piVar5[6] = piVar7[6];
    piVar5[8] = (DAT_00959e64 + -1) * param_2;
    param_3 = (DAT_00959e64 + -1) * param_3;
    piVar5[9] = param_3;
    iVar2 = piVar7[0xc];
    fVar1 = (float)piVar7[0xd];
    piVar5[0xb] = (int)((float)piVar5[8] + (float)piVar7[0xb]);
    piVar5[0xc] = iVar2;
    *(undefined1 *)(piVar5 + 0x13) = 1;
    piVar5[0xd] = (int)((float)param_3 + fVar1);
    iVar2 = piVar7[0xf];
    fVar1 = (float)piVar7[0x10];
    piVar5[0xe] = (int)((float)piVar5[8] + (float)piVar7[0xe]);
    piVar5[0xf] = iVar2;
    *(undefined1 *)(piVar5 + 0x13) = 1;
    piVar5[0x10] = (int)((float)piVar5[9] + fVar1);
    return piVar5;
  }
  return (int *)0x0;
}


