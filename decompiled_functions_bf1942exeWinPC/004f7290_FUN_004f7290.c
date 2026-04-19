// Function: FUN_004f7290
// Address: 004f7290


void __thiscall FUN_004f7290(int *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  float local_4;
  
  local_4 = -1.0;
  if ((char)param_1[0xa4] != '\0') {
    local_4 = param_2 * *(float *)(param_1[0x13] + 0x250);
  }
  for (iVar1 = (**(code **)(*param_1 + 0x78))(); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x54)) {
    iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
    if ((iVar2 != DAT_008dcd44) &&
       (iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(), iVar2 != DAT_008dcda8)) {
      FUN_004f7120(local_4);
    }
  }
  return;
}


