// Function: FUN_00695360
// Address: 00695360


undefined4 __thiscall FUN_00695360(int param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  uVar3 = (**(code **)(*param_2 + 0x1c))();
  iVar4 = (**(code **)(*param_2 + 0x24))();
  iVar5 = (**(code **)(*param_2 + 0x28))();
  iVar7 = param_1 + 0x28;
  if (iVar5 != 0) {
    iVar7 = param_1 + 0x34;
  }
  if (iVar7 != 0) {
    puVar1 = *(undefined4 **)(iVar7 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)*puVar1;
    }
    if (puVar8 != puVar1) {
      do {
        cVar2 = (**(code **)(*(int *)puVar8[2] + 0x14))();
        if (cVar2 == '\0') {
          uVar6 = (**(code **)(*(int *)puVar8[2] + 0x20))();
          iVar5 = (**(code **)(*(int *)puVar8[2] + 0x10))();
          if ((uVar3 <= uVar6) && (iVar4 == iVar5)) {
            return puVar8[2];
          }
        }
        puVar8 = (undefined4 *)*puVar8;
      } while (puVar8 != *(undefined4 **)(iVar7 + 4));
    }
  }
  return 0;
}


