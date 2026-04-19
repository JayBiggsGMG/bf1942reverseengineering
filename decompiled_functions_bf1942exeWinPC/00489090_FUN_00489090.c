// Function: FUN_00489090
// Address: 00489090


undefined4 * __fastcall FUN_00489090(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_2 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_2 + 8))(DAT_008dcbe0);
    if ((piVar1 != (int *)0x0) && (piVar1[0x14] != 0)) {
      (**(code **)(*piVar1 + 0x70))();
      goto LAB_004890c6;
    }
  }
  (**(code **)(*param_2 + 0x3c))();
LAB_004890c6:
  puVar2 = (undefined4 *)FUN_00488e50();
  *param_1 = *puVar2;
  param_1[1] = puVar2[1];
  param_1[2] = puVar2[2];
  return param_1;
}


