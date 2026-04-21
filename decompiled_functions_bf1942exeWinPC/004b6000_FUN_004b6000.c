// Function: FUN_004b6000
// Address: 004b6000


undefined4 FUN_004b6000(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar4 = 0;
  uVar3 = 0;
  uVar2 = (**(code **)(*piVar1 + 0x44))(param_1,0,0);
  uVar2 = FUN_004b59f0(0,uVar2,param_1,uVar3,uVar4);
  return uVar2;
}


