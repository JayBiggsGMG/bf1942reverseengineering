// Function: FUN_007cdb20
// Address: 007cdb20


void __fastcall FUN_007cdb20(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBX;
  int *piVar4;
  uint uVar5;
  
  piVar4 = *(int **)(param_1 + 0xc);
  if (piVar4 != *(int **)(param_1 + 0x10)) {
    do {
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 0x14))(1);
      }
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x10));
  }
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x20) + 0x94))(4);
  if (*(int *)(iVar1 + 0xc) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc) >> 2;
  }
  FUN_00723ee0(iVar2,0);
  uVar5 = 0;
LAB_007cdb87:
  do {
    iVar2 = *(int *)(iVar1 + 0xc);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x10) - iVar2 >> 2) <= uVar5)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x20) + 0x94))(4);
      uVar3 = FUN_007a6b60();
      *(undefined4 *)(param_1 + 0x1c) = uVar3;
      *(undefined1 *)(param_1 + 0x18) = 0;
      return;
    }
    piVar4 = *(int **)(iVar2 + uVar5 * 4);
    if (piVar4 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar4 + 0x18))();
      if (iVar2 == 0) {
        iVar2 = FUN_007223b0(0x8c);
        if (iVar2 != 0) {
          piVar4 = *(int **)(*(int *)(iVar1 + 0xc) + uVar5 * 4);
          iVar2 = piVar4[5];
          uVar3 = (**(code **)(*piVar4 + 0x44))();
          FUN_0074f9a0(iVar2,uVar3);
          iVar2 = *(int *)(unaff_EBX + 0xc);
          uVar3 = FUN_00727470();
          *(undefined4 *)(iVar2 + uVar5 * 4) = uVar3;
          uVar5 = uVar5 + 1;
          param_1 = unaff_EBX;
          goto LAB_007cdb87;
        }
        iVar2 = *(int *)(param_1 + 0xc);
        uVar3 = FUN_00727470();
        *(undefined4 *)(iVar2 + uVar5 * 4) = uVar3;
      }
    }
    uVar5 = uVar5 + 1;
  } while( true );
}


