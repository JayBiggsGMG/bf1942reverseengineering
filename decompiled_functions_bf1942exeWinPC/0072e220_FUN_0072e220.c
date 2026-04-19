// Function: FUN_0072e220
// Address: 0072e220


void FUN_0072e220(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *unaff_retaddr;
  int *piStackY_20;
  int iVar3;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  int *piStack_4;
  
  piVar2 = (int *)(**(code **)(*DAT_00a897d4 + 0x18))(param_2);
  if (piVar2 == (int *)0x0) {
    *unaff_retaddr = 0;
    unaff_retaddr[1] = 0;
    unaff_retaddr[2] = 0;
    return;
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))();
  piStackY_20 = &iStack_10;
  iVar3 = 0;
  iStack_18 = 0;
  cVar1 = (**(code **)(*piVar2 + 8))();
  if (cVar1 != '\0') {
    piStackY_20 = (int *)0x0;
    iStack_18 = iStack_c;
    iVar3 = iStack_10;
  }
  *piStack_4 = (int)piStackY_20;
  piStack_4[1] = iVar3;
  piStack_4[2] = iStack_18;
  return;
}


