// Function: FUN_005b8ea0
// Address: 005b8ea0


void FUN_005b8ea0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  while ((param_1 != (int *)0x0 &&
         (piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0), piVar1 != (int *)0x0))) {
    if (((param_1[1] & 1U) == 0) && ((char)param_1[1] < '\0')) {
      iVar2 = (**(code **)(*param_1 + 0x24))(DAT_00903490,DAT_00903518);
      if (iVar2 != 0) {
        (**(code **)(*param_1 + 0x28))(0x80000,0);
        (**(code **)(*param_1 + 0x44))();
        *(undefined1 *)(param_2 + 0x29) = 1;
      }
      piVar3 = (int *)(**(code **)(*param_1 + 0x24))(DAT_00903490,DAT_00903490);
      if ((piVar3 != (int *)0x0) ||
         (piVar3 = (int *)FUN_00508e10(DAT_008dcd7c,DAT_008de478), piVar3 != (int *)0x0)) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0x18))();
        iVar2 = (**(code **)(*piVar3 + 0xc))();
        if (iVar2 != DAT_00903570) {
          FUN_00748810(&stack0xffffffe8);
        }
      }
      uVar4 = (**(code **)(*piVar1 + 0x78))();
      FUN_005b8ea0(uVar4,param_2);
    }
    param_1 = (int *)piVar1[0x15];
  }
  return;
}


