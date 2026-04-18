// Function: FUN_007a6d60
// Address: 007a6d60


void __thiscall FUN_007a6d60(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  undefined4 *puVar4;
  
  iVar1 = (**(code **)(*param_2 + 8))(DAT_008dcbe0);
  if (iVar1 != 0) {
    FUN_0075e100(param_1 + 8);
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0045bb60(*(int *)(param_1 + 0xc));
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    FUN_00723ee0(8,0);
    piVar2 = (int *)(**(code **)(*param_2 + 8))(DAT_008de484);
    iVar1 = (**(code **)(*piVar2 + 0x58))();
    puVar4 = *(undefined4 **)(iVar1 + 4);
    if (puVar4 != *(undefined4 **)(iVar1 + 8)) {
      do {
        piVar2 = (int *)(**(code **)(*(int *)*puVar4 + 0x24))(PTR_DAT_00927a08,PTR_DAT_00927a08);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x20))();
          iVar3 = FUN_007a6940(*(undefined4 *)(piVar2[3] + 0x40),*(undefined4 *)(piVar2[3] + 0x44));
          *(int **)(*(int *)(param_1 + 0xc) + iVar3 * 4) = piVar2;
        }
        puVar4 = puVar4 + 1;
      } while (puVar4 != *(undefined4 **)(iVar1 + 8));
    }
    if (unaff_EBX != 0) {
      FUN_0045bb60(unaff_EBX);
    }
  }
  return;
}


