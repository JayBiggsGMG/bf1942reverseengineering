// Function: FUN_007291c0
// Address: 007291c0


uint FUN_007291c0(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  uint in_EAX;
  uint uVar2;
  
  piVar1 = DAT_00a89cdc;
  if ((DAT_00a89cdc != (int *)0x0) && (DAT_00a89cd8 != (int *)0x0)) {
    if (param_2 != 0xffffffff) {
      in_EAX = (**(code **)(*DAT_00a89cd8 + 4))();
      if (in_EAX <= param_2) goto LAB_007291ff;
    }
    uVar2 = (**(code **)(*piVar1 + 0x18))(param_1,param_2,param_3);
    return uVar2;
  }
LAB_007291ff:
  return in_EAX & 0xffffff00;
}


