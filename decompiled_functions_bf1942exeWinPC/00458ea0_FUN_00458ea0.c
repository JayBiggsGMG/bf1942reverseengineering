// Function: FUN_00458ea0
// Address: 00458ea0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00458ea0(int param_1,float param_2)

{
  if (((*(char *)(param_1 + 4) != '\0') && (param_2 != _DAT_008c41ac)) &&
     (param_2 = param_2 + *(float *)(param_1 + 0x44), *(float *)(param_1 + 0x44) = param_2,
     *(float *)(param_1 + 0x40) <= param_2)) {
    FUN_005375e0();
    FUN_00537390();
    FUN_007fd370(*(undefined4 *)(param_1 + 0x44));
    FUN_007fc3d0(*(undefined4 *)(param_1 + 0x44));
    FUN_00537290();
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


