// Function: FUN_005985f0
// Address: 005985f0


void __thiscall FUN_005985f0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uStack_14;
  undefined1 local_10 [4];
  int *local_c;
  int *local_8;
  undefined4 local_4;
  
  iVar3 = (int)param_2;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  local_4 = 0;
  FUN_00597a50(param_2,local_10);
  if (((local_c == (int *)0x0) || ((int)local_8 - (int)local_c >> 2 == 0)) &&
     (iVar3 = *(int *)(iVar3 + 0x68), iVar3 != 0)) {
    iVar1 = (**(code **)(*param_1 + 0x28))(*(undefined2 *)(iVar3 + 4));
    param_2 = (int *)(uint)*(ushort *)(iVar3 + 4);
    FUN_005973a0(&param_2);
    param_2 = (int *)(uint)*(ushort *)(iVar3 + 4);
    FUN_00597400(&param_2);
    param_2 = (int *)(uint)*(ushort *)(iVar3 + 4);
    FUN_00597400(&param_2);
    param_2 = (int *)(uint)*(ushort *)(iVar3 + 4);
    FUN_00597400(&param_2);
    if ((DAT_0095f8d4 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x2a8))(iVar1);
    }
    if (iVar1 != 0) {
      FUN_00598590(1);
    }
  }
  param_2 = local_c;
  if (local_c != local_8) {
    do {
      if ((((int *)*param_2 != (int *)0x0) &&
          (iVar3 = (**(code **)(*(int *)*param_2 + 8))(DAT_008dcbe8), iVar3 != 0)) &&
         (iVar3 = *(int *)(iVar3 + 0x68), iVar3 != 0)) {
        iVar1 = (**(code **)(*param_1 + 0x28))(*(undefined2 *)(iVar3 + 4));
        uStack_14 = (uint)*(ushort *)(iVar3 + 4);
        FUN_005973a0(&uStack_14);
        uStack_14 = (uint)*(ushort *)(iVar3 + 4);
        FUN_00597400(&uStack_14);
        uStack_14 = (uint)*(ushort *)(iVar3 + 4);
        FUN_00597400(&uStack_14);
        uStack_14 = (uint)*(ushort *)(iVar3 + 4);
        FUN_00597400(&uStack_14);
        if ((DAT_0095f8d4 != (int *)0x0) &&
           (piVar2 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c), piVar2 != (int *)0x0)) {
          (**(code **)(*piVar2 + 0x2a8))(iVar1);
        }
        if (iVar1 != 0) {
          if (*(int *)(iVar1 + 0x10) != 0) {
            FUN_0071d480(iVar1 + 0xc,param_2);
            FUN_0045bb60(*(undefined4 *)(iVar1 + 0x10));
          }
          *(undefined4 *)(iVar1 + 0x10) = 0;
          *(undefined4 *)(iVar1 + 0x14) = 0;
          *(undefined4 *)(iVar1 + 0x18) = 0;
          FUN_0045bb60(iVar1);
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 != local_8);
  }
  if (local_c != (int *)0x0) {
    FUN_0045bb60(local_c);
  }
  return;
}


