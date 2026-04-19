// Function: FUN_007eb780
// Address: 007eb780


void FUN_007eb780(int *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char acStack_400 [1024];
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x58))();
  if (piVar2 != (int *)0x0) {
    vsprintf(acStack_400,param_2,&stack0x0000000c);
    iVar1 = *piVar2;
    uVar3 = FUN_007ecbb0();
    (**(code **)(iVar1 + 0x8c))(acStack_400,uVar3);
  }
  return;
}


