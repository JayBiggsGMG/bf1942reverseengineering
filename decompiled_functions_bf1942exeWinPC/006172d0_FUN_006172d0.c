// Function: FUN_006172d0
// Address: 006172d0


void __thiscall FUN_006172d0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 auStack_100 [15];
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [64];
  undefined4 auStack_80 [16];
  undefined4 auStack_40 [16];
  
  piVar4 = (int *)param_2[1];
  piVar1 = (int *)*param_2;
  if ((int *)param_2[2] != (int *)0x0) {
    (**(code **)(*(int *)param_2[2] + 0x28))(0,2);
  }
  param_2[2] = 0;
  if (*(int *)(param_1 + 0x310) != 0) {
    *(undefined4 *)(param_1 + 0x314) = 0;
  }
  if (piVar4 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*piVar4 + 0x3c))();
    iVar6 = *piVar1;
    puVar7 = auStack_100;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar3 = (undefined4 *)(**(code **)(iVar6 + 0x3c))();
    puVar7 = auStack_40;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar3 = auStack_100;
    puVar7 = auStack_80;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_0040d240(auStack_80);
    FUN_0040d2e0(auStack_40,auStack_100);
    (**(code **)(*piVar4 + 0x7c))(piVar1);
    (**(code **)(*piVar1 + 0x74))(auStack_c4);
    if (((int *)piVar4[0x13] != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*(int *)piVar4[0x13] + 8))(DAT_008dcba4), piVar4 != (int *)0x0)
       ) {
      iVar6 = *piVar4;
      cVar2 = (**(code **)(*piVar1 + 0xa4))();
      (**(code **)(iVar6 + 0x18))(auStack_c0,(int)cVar2);
    }
    if (*(char *)(param_2 + 3) != '\0') {
      (**(code **)(*piVar1 + 0x28))(0x1000,0);
    }
  }
  FUN_0045bb60(param_2);
  return;
}


