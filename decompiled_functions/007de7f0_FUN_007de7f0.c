// Function: FUN_007de7f0
// Address: 007de7f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007de7f0(int param_1,int *param_2,float param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float local_14;
  float fStack_10;
  float fStack_c;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar3 = *(int *)(param_1 + 100);
    if (iVar3 <= *(int *)(param_1 + 0x60)) {
      *(int *)(param_1 + 0x60) = iVar3;
      return;
    }
    param_3 = *(float *)((int)param_3 + 8);
    iVar3 = iVar3 + -1;
    if (*(int *)(param_1 + 0x60) <= iVar3) {
      while( true ) {
        iVar1 = *param_2;
        uVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 100))
                          (param_2,iVar3,*(undefined4 *)(param_1 + 0x54),&local_14);
        (**(code **)(iVar1 + 0x74))(uVar2);
        param_3 = param_3 - (fStack_c + fStack_10 + local_14);
        if (param_3 < _DAT_008c41ac != (param_3 == _DAT_008c41ac)) break;
        iVar3 = iVar3 + -1;
        if (iVar3 < *(int *)(param_1 + 0x60)) {
          return;
        }
      }
      *(int *)(param_1 + 0x60) = iVar3 + 1;
    }
  }
  return;
}


