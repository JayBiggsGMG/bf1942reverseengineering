// Function: FUN_00797f20
// Address: 00797f20


undefined4 __thiscall FUN_00797f20(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x60) != 0) {
    if (*(int **)(param_1 + 0x5c) == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = **(int **)(param_1 + 0x5c);
    }
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x34) + *(int *)(iVar6 + 8) * 4) +
                0xb0))(param_2);
    FUN_00803810(param_2);
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x34) + *(int *)(iVar6 + 8) * 4) +
                0xbc))(param_3);
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x34) + *(int *)(iVar6 + 8) * 4) +
                0xc0))(param_3);
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x34) + *(int *)(iVar6 + 8) * 4) + 200
                ))(0);
    uVar3 = (**(code **)(*(int *)**(undefined4 **)
                                   (*(int *)(param_1 + 0x34) + *(int *)(iVar6 + 8) * 4) + 0xa8))();
    if (*(int *)(param_1 + 0x68) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2;
    }
    if (uVar5 < uVar3) {
      FUN_004afba0(uVar3,0xffffffff);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x68) + uVar3 * 4) = *(undefined4 *)(iVar6 + 8);
    iVar1 = *(int *)(param_1 + 0x50);
    iVar2 = *(int *)(iVar1 + 4);
    piVar4 = (int *)FUN_0045baf0(0xc);
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar1;
      piVar4[1] = iVar2;
      piVar4[2] = *(int *)(iVar6 + 8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00468bd0(1);
  }
  return 0;
}


