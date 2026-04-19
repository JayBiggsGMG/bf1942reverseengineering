// Function: FUN_004b6cb0
// Address: 004b6cb0


undefined4 __thiscall FUN_004b6cb0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  iVar3 = (**(code **)(*DAT_0095f8d4 + 0x74))();
  if (iVar3 == 1) {
    FUN_004877b0(param_2);
  }
  FUN_004b6c20(param_2);
  iVar3 = (**(code **)(*DAT_0095f8d4 + 0x74))();
  if (iVar3 == 4) {
    (**(code **)(*DAT_0097d764 + 0x60))();
  }
  else {
    (**(code **)(*DAT_0097d764 + 0x1c))();
    (**(code **)(*DAT_0097d764 + 0x14))(param_2,0,3);
    FUN_004b6850(param_2);
    (**(code **)(*DAT_0097d758 + 0x14))(param_2,0,0);
    (**(code **)(*DAT_0097d75c + 0x1c))();
    FUN_0040bdc0(param_2);
    (**(code **)(*DAT_0097d75c + 0x1c))();
    FUN_004b68c0(param_2);
    iVar3 = (**(code **)(*DAT_0097d76c + 0x2c))();
    puVar1 = *(undefined4 **)(iVar3 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)*puVar1;
    }
    if (puVar5 != puVar1) {
      do {
        piVar4 = (int *)FUN_00406a20();
        if ((*(char *)((int)piVar4 + 0xa9) == '\0') &&
           (cVar2 = (**(code **)(*piVar4 + 0x58))(), cVar2 == '\0')) {
          FUN_0050c270();
        }
        puVar5 = (undefined4 *)*puVar5;
      } while (puVar5 != *(undefined4 **)(iVar3 + 4));
    }
  }
  iVar3 = (**(code **)(*DAT_0095f8d4 + 0x74))();
  if (iVar3 != 4) {
    FUN_004b3260(param_2);
  }
  iVar3 = (**(code **)(*DAT_0095f8d4 + 0x74))();
  if (iVar3 != 4) {
    FUN_0040be00(param_2);
  }
  *(int *)(param_1 + 0x21c) = *(int *)(param_1 + 0x21c) + 1;
  return 1;
}


