// Function: FUN_004a1400
// Address: 004a1400


int * __thiscall FUN_004a1400(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(char *)(param_1[0x13] + 0x20d) == '\0') {
    if (*(char *)(param_1[0x13] + 0x20e) == '\0') {
      return (int *)0x0;
    }
    if (param_2 == '\0') {
      return (int *)0x0;
    }
    uVar3 = 0;
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = 0x41700000;
    (**(code **)(*param_1 + 0x34))(0x41700000,0,0,0);
    piVar1 = (int *)FUN_00546340(uVar4,uVar5,uVar6,uVar3);
  }
  else {
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = 0;
    if (param_2 == '\0') {
      uVar3 = 0x40a00000;
      (**(code **)(*param_1 + 0x34))(0x40a00000,0,0,0);
    }
    else {
      uVar3 = 0x41700000;
      (**(code **)(*param_1 + 0x34))(0x41700000);
    }
    piVar1 = (int *)FUN_00546340(uVar3,uVar4,uVar5,uVar6);
  }
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar1 + 8))(DAT_008dcbe0);
  if (iVar2 == 0) {
    return piVar1;
  }
  piVar1 = (int *)FUN_00508de0();
  return piVar1;
}


