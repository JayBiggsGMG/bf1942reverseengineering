// Function: FUN_006110a0
// Address: 006110a0


undefined4 __fastcall FUN_006110a0(undefined4 *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined8 uVar7;
  
  if (param_2 != (int *)0x0) {
    puVar5 = param_1;
    for (iVar3 = 0x2f; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    param_1[0x30] = 0;
    param_1[0x31] = 0;
    param_1[0x32] = 0;
    param_1[0x33] = 0;
    iVar3 = 0;
    do {
      cVar1 = (**(code **)(*param_2 + 0x20))(iVar3);
      if (cVar1 != '\0') {
        uVar7 = __allshl();
        uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
        param_1[0x30] = param_1[0x30] | (uint)uVar7;
        param_1[0x31] = param_1[0x31] | uVar4;
        param_1[0x32] = param_1[0x32] & ~(uint)uVar7;
        param_1[0x33] = param_1[0x33] & ~uVar4;
        cVar1 = (**(code **)(*param_2 + 100))(iVar3);
        FUN_00610e90(iVar3,cVar1 != '\0');
      }
      cVar1 = (**(code **)(*param_2 + 0x1c))(iVar3);
      if (cVar1 != '\0') {
        uVar7 = __allshl();
        param_1[0x30] = param_1[0x30] | (uint)uVar7;
        param_1[0x31] = param_1[0x31] | (uint)((ulonglong)uVar7 >> 0x20);
        fVar6 = (float10)(**(code **)(*param_2 + 0x5c))(iVar3);
        FUN_004464f0(iVar3,(float)fVar6);
        uVar2 = (**(code **)(*param_2 + 0x60))(iVar3);
        FUN_00610e20(iVar3,uVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x2f);
  }
  return 1;
}


