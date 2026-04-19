// Function: FUN_0040e590
// Address: 0040e590


int * FUN_0040e590(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                  undefined4 param_5,int param_6,int param_7)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_48;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined1 auStack_28 [40];
  
  if (*(char *)(DAT_00971eac + 0x3ee) != '\0') {
    return (int *)0x0;
  }
  if (param_4 != (int *)0x0) {
    uStack_48 = 0x40e5bc;
    piVar1 = (int *)(**(code **)(*param_4 + 0x2c))();
    if (piVar1 != (int *)0x0) {
      uStack_48 = DAT_008dcbe8;
      piVar1 = (int *)(**(code **)(*piVar1 + 8))();
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x38))(&stack0x00000000);
        puVar2 = (undefined4 *)FUN_0040bd10();
        puVar4 = &uStack_48;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar4 = puVar4 + 1;
        }
        uStack_38 = param_3;
        piStack_34 = param_4;
        uStack_30 = param_5;
        FUN_0040e360(&uStack_38,auStack_28);
        FUN_0040bd40();
        (**(code **)(*piVar1 + 0x10))();
        iVar3 = (**(code **)(*(int *)piVar1[0x13] + 0xc))();
        if (iVar3 == DAT_008dccb0) {
          piVar1[0x4a] = param_6;
          piVar1[0x4b] = param_7;
        }
        (**(code **)(*piVar1 + 0x98))(0,0);
        return piVar1;
      }
    }
  }
  return (int *)0x0;
}


