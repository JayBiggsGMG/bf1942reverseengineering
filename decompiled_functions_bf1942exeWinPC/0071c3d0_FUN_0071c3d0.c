// Function: FUN_0071c3d0
// Address: 0071c3d0


void __thiscall FUN_0071c3d0(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  undefined1 *puVar9;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_c;
  
  piVar4 = DAT_00a89cd8;
  if (((DAT_00a89cd8 != (int *)0x0) && (iVar3 = *(int *)(param_1 + 8), -1 < iVar3)) &&
     (iVar7 = (**(code **)(*DAT_00a89cd8 + 0xc))(), iVar3 < iVar7)) {
    puVar1 = (undefined4 *)(param_1 + 0x2c);
    *puVar1 = *param_2;
    *(undefined4 *)(param_1 + 0x30) = param_2[1];
    *(undefined4 *)(param_1 + 0x34) = param_2[2];
    piVar2 = (int *)(param_1 + 0x38);
    *piVar2 = *param_3;
    *(int *)(param_1 + 0x3c) = param_3[1];
    *(int *)(param_1 + 0x40) = param_3[2];
    *(undefined1 *)(param_1 + 0x60) = 1;
    uStack_18 = *puVar1;
    uStack_14 = *(undefined4 *)(param_1 + 0x34);
    uVar5 = (**(code **)(*piVar4 + 0x84))();
    *(undefined1 *)(param_1 + 0x2a) = uVar5;
    iVar7 = *piVar2;
    uVar5 = (**(code **)(*piVar4 + 0x84))(*(undefined4 *)(param_1 + 8),&stack0xffffffe0);
    *(undefined1 *)(param_1 + 0x2b) = uVar5;
    *(undefined1 *)(param_1 + 0x28) = 1;
    *(undefined1 *)(param_1 + 0x29) = 1;
    if (*(int *)(param_1 + 0x10) == 1) {
      if (*(char *)(param_1 + 0x2a) != '\0') {
        iStack_c = *piVar4;
        puVar9 = &stack0xffffffd8;
        uVar8 = FUN_0071bb00(puVar1);
        cVar6 = (**(code **)(iStack_c + 0x98))(*(undefined4 *)(param_1 + 8),uVar8,puVar9);
        if (cVar6 != '\0') {
          *(float *)(param_1 + 0x48) = (float)unaff_EBX;
          *(float *)(param_1 + 0x4c) = (float)unaff_EDI;
          *(float *)(param_1 + 0x50) = (float)iVar7;
          *(undefined1 *)(param_1 + 0x44) = 1;
        }
      }
      if ((*(int *)(param_1 + 0x10) == 1) && (*(char *)(param_1 + 0x2b) != '\0')) {
        iVar7 = *piVar4;
        puVar9 = &stack0xffffffd8;
        uVar8 = FUN_0071bb00(piVar2);
        cVar6 = (**(code **)(iVar7 + 0x98))(*(undefined4 *)(param_1 + 8),uVar8,puVar9);
        if (cVar6 != '\0') {
          *(float *)(param_1 + 0x54) = (float)iVar3;
          *(float *)(param_1 + 0x58) = (float)(int)&uStack_18;
          *(float *)(param_1 + 0x5c) = (float)unaff_EBP;
          *(undefined1 *)(param_1 + 0x45) = 1;
        }
      }
    }
  }
  return;
}


