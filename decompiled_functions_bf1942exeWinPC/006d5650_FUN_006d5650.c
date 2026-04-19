// Function: FUN_006d5650
// Address: 006d5650


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006d5650(int param_1,int param_2)

{
  *(int *)(param_1 + 0x40) = param_2;
  if (*(int *)(DAT_00973ab8 + 0x6e4) != 0) {
    FUN_00467930(_DAT_008c53c8 - (float)param_2 * _DAT_008c409c);
  }
  return;
}


