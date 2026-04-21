// Function: FUN_0074b1d0
// Address: 0074b1d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0074b1d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  if ((DAT_00a89f00 & 1) == 0) {
    DAT_00a89f00 = DAT_00a89f00 | 1;
    DAT_00a89ef4 = 0;
    _DAT_00a89ef8 = 0;
    _DAT_00a89efc = 0;
    _atexit((_func_4879 *)&LAB_008c1300);
  }
  uVar6 = param_1[0x29] & 0xffff;
  if ((uVar6 == 0) ||
     (puVar1 = (undefined4 *)(*DAT_00a786f0 + -8 + uVar6 * 8),
     *(short *)((int)puVar1 + 6) != (short)((uint)param_1[0x29] >> 0x10))) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)*puVar1;
  }
  cVar2 = (**(code **)(*(int *)piVar7[8] + 0xb4))();
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xd4))();
    piVar4 = (int *)(**(code **)(*(int *)piVar7[8] + 0xb8))();
    if ((piVar4 != (int *)0x0) && (iVar5 = (**(code **)(*piVar4 + 0x54))(uVar3), iVar5 != -1)) {
      (**(code **)(*param_1 + 0x11c))(iVar5);
    }
  }
  (**(code **)(*piVar7 + 0x18))();
  FUN_0074a860(&DAT_00a89ef0);
  FUN_00747ff0(param_2,&DAT_00a89ef0,param_3,param_4,param_5);
  return;
}


