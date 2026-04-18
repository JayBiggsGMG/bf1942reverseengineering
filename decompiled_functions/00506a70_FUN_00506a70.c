// Function: FUN_00506a70
// Address: 00506a70


void FUN_00506a70(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  
  piVar1 = (int *)param_1[0x17];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))();
    cVar2 = FUN_00502f60();
    if (cVar2 == '\0') {
      (**(code **)(*piVar1 + 0x2c))(0x437f0000,0xbf800000);
    }
    else {
      iVar3 = *piVar1;
      uVar5 = 0xbf800000;
      fVar4 = (float10)FUN_005068c0(param_1);
      (**(code **)(iVar3 + 0x2c))((float)fVar4,uVar5);
    }
  }
  for (iVar3 = (**(code **)(*param_1 + 0x78))(); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x54)) {
    FUN_00506a70(iVar3);
  }
  return;
}


