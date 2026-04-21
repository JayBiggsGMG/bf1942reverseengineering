// Function: FUN_00728d20
// Address: 00728d20


void FUN_00728d20(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  piVar2 = DAT_00a897d4;
  if (DAT_00a897d4 != (int *)0x0) {
    iVar3 = (**(code **)(*DAT_00a897d4 + 4))();
    iVar6 = 0;
    if (0 < iVar3) {
      do {
        piVar4 = (int *)(**(code **)(*piVar2 + 0x14))(iVar6);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0xb0))();
          piVar4 = (int *)FUN_00474ca0();
          if (piVar4 != (int *)0x0) {
            iVar1 = *DAT_0095f8d4;
            uVar5 = (**(code **)(*piVar4 + 0x44))();
            (**(code **)(iVar1 + 0xb4))(uVar5);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
  }
  return;
}


