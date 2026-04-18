// Function: FUN_00672920
// Address: 00672920


int * __thiscall FUN_00672920(int *param_1,uint3 param_2,uint param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  char cStack_21;
  
  if (((char)param_1[7] != '\0') && ((int *)*param_1 != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(*(int *)*param_1 + 8))(DAT_00914b50);
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 0x1e8))(param_1);
      if (piVar3 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar3 + 8))(DAT_00914b58);
        if (iVar4 != 0) {
          piVar5 = (int *)(**(code **)(*(int *)param_1[5] + 0x58))(piVar3);
          if (piVar5 == (int *)0x0) {
            iVar4 = *piVar2;
            uVar6 = (**(code **)(*piVar3 + 0x24))();
            uVar6 = (**(code **)(*piVar3 + 0x28))(uVar6);
            piVar5 = (int *)(**(code **)(iVar4 + 0x1e0))(param_1,param_1[5],param_1[1],uVar6);
          }
          cVar1 = (**(code **)(*piVar5 + 0x30))(piVar3);
          cStack_21 = (char)((uint)unaff_retaddr >> 0x18);
          if (cVar1 != '\0') {
            if ((param_3 & 2) != 0) {
              (**(code **)(*(int *)param_1[5] + 0x5c))(0);
            }
            if (cStack_21 != '\0') {
              (**(code **)(*(int *)param_1[5] + 0x68))(piVar5);
            }
            (**(code **)(*(int *)param_1[5] + 0x40))(unaff_EDI);
            if ((param_2 & 5) != 0) {
              *(undefined1 *)(param_1 + 0x1a) = 1;
            }
            return piVar3;
          }
          if (cStack_21 != '\0') {
            (**(code **)(*piVar5 + 4))();
          }
          (**(code **)(*piVar3 + 4))();
        }
      }
    }
  }
  return (int *)0x0;
}


