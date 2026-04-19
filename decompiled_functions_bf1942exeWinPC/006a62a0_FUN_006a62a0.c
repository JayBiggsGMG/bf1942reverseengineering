// Function: FUN_006a62a0
// Address: 006a62a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006a62a0(int param_1)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  undefined4 local_8;
  
  bVar3 = *(int *)(*(int *)(DAT_00971eac + 0x2d8) + 0x34) != 0;
  *(bool *)(param_1 + 0x7ce) = bVar3;
  iVar1 = *(int *)(DAT_00a5c630 + 0x10);
  fVar2 = (float)*(int *)(iVar1 + 0x18) * _DAT_008c409c;
  local_8 = (float)*(int *)(iVar1 + 0x14) * _DAT_008c409c;
  if ((((*(char *)(param_1 + 0x7cc) == '\0') || (*(char *)(iVar1 + 8) != '\0')) ||
      (*(char *)(iVar1 + 0x1c) == '\0')) ||
     (((fVar2 == _DAT_008c41e8 || (*(char *)(param_1 + 0x7cd) == '\0')) || (bVar3)))) {
    FUN_006a55b0();
    local_8 = 0.0;
  }
  else {
    FUN_006a5da0(*(undefined4 *)(param_1 + 0x7c8));
    local_8 = local_8 * fVar2;
    if (local_8 == _DAT_008c41ac) {
      local_8 = (float)_DAT_008fb7c8;
    }
  }
  if (*(int **)(param_1 + 0x708) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x708) + 0x50))(local_8);
  }
  if (*(int **)(param_1 + 0x704) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x704) + 0x50))(local_8);
  }
  if (*(int **)(param_1 + 0x70c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x70c) + 0x50))(local_8);
  }
  if (*(int **)(param_1 + 0x710) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x710) + 0x50))(local_8);
  }
  if (*(int **)(param_1 + 0x714) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x714) + 0x50))(local_8);
  }
  if (*(int **)(param_1 + 0x718) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x718) + 0x50))(local_8);
  }
  if (*(int **)(param_1 + 0x71c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x71c) + 0x50))(local_8);
  }
  return;
}


