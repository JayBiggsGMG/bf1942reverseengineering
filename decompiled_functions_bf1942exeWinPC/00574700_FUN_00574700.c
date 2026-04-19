// Function: FUN_00574700
// Address: 00574700


int __thiscall FUN_00574700(int *param_1,byte param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((char)param_1[0x36] != '\0') {
    piVar2 = (int *)(**(code **)(*param_1 + 0x10))();
    iVar3 = (**(code **)(*piVar2 + 0x24))(DAT_00903490,DAT_009034a8);
    param_1[0x37] = iVar3;
    if (iVar3 == 0) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x10))();
      uVar4 = DAT_008dcd7c;
      uVar5 = DAT_008de478;
      (**(code **)(*piVar2 + 8))(DAT_008dcbe0,DAT_008dcd7c,DAT_008de478);
      iVar3 = FUN_00508ea0(uVar4,uVar5);
      param_1[0x37] = iVar3;
    }
    *(undefined1 *)(param_1 + 0x36) = 0;
  }
  if ((int *)param_1[0x37] != (int *)0x0) {
    bVar1 = (**(code **)(*(int *)param_1[0x37] + 0x14))();
    if (bVar1 != 0) {
      if (param_2 < bVar1) {
        (**(code **)(*(int *)param_1[0x37] + 0xc))(param_2);
        return param_1[0x37];
      }
      (**(code **)(*(int *)param_1[0x37] + 0xc))(0);
    }
  }
  return param_1[0x37];
}


