// Function: FUN_00750340
// Address: 00750340


void __fastcall FUN_00750340(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  byte bVar4;
  int *piVar5;
  uint uVar6;
  
  *param_1 = &PTR_FUN_00936c80;
  if (param_1[0xb] != -1) {
    if (*(char *)(param_1 + 3) != '\0') {
      iVar1 = *DAT_00a89fb8;
      bVar4 = (*(code *)PTR_FUN_00936d3c)();
      piVar5 = (int *)(**(code **)(iVar1 + 0xdc))(0,(bVar4 & 8) == 8);
      (**(code **)(*piVar5 + 4))(param_1[0xb]);
    }
    uVar2 = param_1[0xb];
    uVar6 = uVar2 & 0xffff;
    if (((uVar6 != 0) && (*(short *)(*DAT_00a786f0 + -2 + uVar6 * 8) == (short)(uVar2 >> 0x10))) &&
       (puVar3 = *(undefined4 **)(*DAT_00a786f0 + -8 + uVar6 * 8), puVar3 != (undefined4 *)0x0)) {
      FUN_0074fd20(uVar2);
      (**(code **)*puVar3)(1);
    }
  }
  if (param_1[0x10] != 0) {
    FUN_0045bb60(param_1[0x10]);
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  FUN_007a59d0();
  return;
}


