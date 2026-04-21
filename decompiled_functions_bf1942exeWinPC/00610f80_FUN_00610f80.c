// Function: FUN_00610f80
// Address: 00610f80


undefined4 __fastcall FUN_00610f80(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  if (param_2 != (int *)0x0) {
    puVar4 = param_1;
    for (iVar2 = 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    param_1[0x38] = 0;
    param_1[0x39] = 0;
    param_1[0x3a] = 0;
    param_1[0x3b] = 0;
    iVar2 = 0;
    do {
      cVar1 = (**(code **)(*param_2 + 0x20))(iVar2);
      if (cVar1 != '\0') {
        uVar6 = __allshl();
        uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
        param_1[0x38] = param_1[0x38] | (uint)uVar6;
        param_1[0x39] = param_1[0x39] | uVar3;
        param_1[0x3a] = param_1[0x3a] & ~(uint)uVar6;
        param_1[0x3b] = param_1[0x3b] & ~uVar3;
        cVar1 = (**(code **)(*param_2 + 100))(iVar2);
        uVar7 = 0x3f800000;
        if (cVar1 == '\0') {
          uVar7 = 0;
        }
        FUN_00407dc0(iVar2,uVar7);
      }
      cVar1 = (**(code **)(*param_2 + 0x1c))(iVar2);
      if (cVar1 != '\0') {
        uVar6 = __allshl();
        param_1[0x38] = param_1[0x38] | (uint)uVar6;
        param_1[0x39] = param_1[0x39] | (uint)((ulonglong)uVar6 >> 0x20);
        fVar5 = (float10)(**(code **)(*param_2 + 0x5c))(iVar2);
        FUN_00407dc0(iVar2,(float)fVar5);
        uVar7 = (**(code **)(*param_2 + 0x60))(iVar2);
        FUN_00610db0(iVar2,uVar7);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x37);
    return 1;
  }
  return 0;
}


