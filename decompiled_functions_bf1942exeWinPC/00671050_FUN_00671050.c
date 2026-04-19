// Function: FUN_00671050
// Address: 00671050


undefined4 __thiscall FUN_00671050(int *param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *param_2 % (uint)param_1[1];
  for (puVar1 = *(undefined4 **)(*param_1 + uVar2 * 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[1] == *param_2) {
      return 0;
    }
  }
  puVar1 = (undefined4 *)FUN_0045baf0(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(*param_1 + uVar2 * 4);
    puVar1[1] = *param_2;
    puVar1[2] = *param_3;
    *(undefined4 **)(*param_1 + uVar2 * 4) = puVar1;
    return 1;
  }
  *(undefined4 *)(*param_1 + uVar2 * 4) = 0;
  return 1;
}


