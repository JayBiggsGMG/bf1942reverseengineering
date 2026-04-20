/*
 * Program: BF1942_r.exe
 * Function: FUN_00908e8b
 * Entry: 00908e8b
 * Naming: address-based
 */


undefined4 FUN_00908e8b(int *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  piVar1 = param_1;
  FUN_00900553();
  *piVar1 = 0;
  piVar3 = (int *)FUN_00908d40();
  cVar2 = (**(code **)(*piVar3 + 0x3c))(&param_1,&DAT_00b84cb4);
  if (cVar2 == '\0') {
LAB_00908ef0:
    uVar5 = 0;
  }
  else {
    if (param_1 != (int *)0x0) {
      iVar4 = FUN_0090054b();
      *piVar1 = iVar4;
      uVar6 = FUN_00908d40();
      iVar4 = (**(code **)(*(int *)uVar6 + 0x94))((int)((ulonglong)uVar6 >> 0x20),param_1);
      if ((int *)(uint)(iVar4 == 0) == param_1) goto LAB_00908ef0;
      *(undefined1 *)((int)param_1 + *piVar1) = 0;
    }
    uVar5 = 1;
  }
  return uVar5;
}


