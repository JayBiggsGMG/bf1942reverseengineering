// Function: FUN_007e03d0
// Address: 007e03d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007e03d0(int param_1,int *param_2,float param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float local_14;
  float fStack_10;
  float fStack_c;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar3 = *(int *)(param_1 + 0x18);
    if (iVar3 <= *(int *)(param_1 + 0x14)) {
      *(int *)(param_1 + 0x14) = iVar3;
      return;
    }
    param_3 = *(float *)((int)param_3 + 8);
    iVar3 = iVar3 + -1;
    if (*(int *)(param_1 + 0x14) <= iVar3) {
      while( true ) {
        iVar1 = *param_2;
        uVar2 = (**(code **)(**(int **)(param_1 + 8) + 100))
                          (param_2,iVar3,*(undefined4 *)(param_1 + 0xc),&local_14);
        (**(code **)(iVar1 + 0x74))(uVar2);
        param_3 = param_3 - (fStack_c + fStack_10 + local_14);
        if (param_3 < _DAT_008c41ac != (param_3 == _DAT_008c41ac)) break;
        iVar3 = iVar3 + -1;
        if (iVar3 < *(int *)(param_1 + 0x14)) {
          return;
        }
      }
      *(int *)(param_1 + 0x14) = iVar3 + 1;
    }
  }
  return;
}


