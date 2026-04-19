// Function: FUN_0076f640
// Address: 0076f640


void FUN_0076f640(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = (**(code **)(*param_1 + 0xcc))();
  if (((uVar2 & 0xffff) == 0) ||
     (piVar1 = (int *)(*DAT_00a786f0 + -8 + (uVar2 & 0xffff) * 8),
     *(short *)((int)piVar1 + 6) != (short)(uVar2 >> 0x10))) {
    iVar3 = 0;
  }
  else {
    iVar3 = *piVar1;
  }
  if (iVar3 == -0x24) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(iVar3 + 0x2c);
  }
  FUN_0076e240(param_1,param_2,param_3,iVar3,uVar4);
  return;
}


