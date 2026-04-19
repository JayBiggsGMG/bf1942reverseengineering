// Function: FUN_004b6350
// Address: 004b6350


undefined4 FUN_004b6350(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar4 = piVar1[0x2b];
  uVar3 = 0;
  uVar2 = (**(code **)(*piVar1 + 0x44))(param_1,0,iVar4);
  uVar2 = FUN_004b59f0(2,uVar2,param_1,uVar3,iVar4);
  return uVar2;
}


