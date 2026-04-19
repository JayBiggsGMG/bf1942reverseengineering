// Function: FUN_004f4a10
// Address: 004f4a10


undefined4 __thiscall FUN_004f4a10(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_2;
  if (iVar1 == *(int *)(param_1 + 0x20)) {
    return 0;
  }
  if (*(int *)(iVar1 + 0x28) != 0) goto LAB_004f4a58;
  iVar2 = (**(code **)(*DAT_0097d764 + 0x10))(iVar1 + 0xc);
  if (iVar2 == 0) {
LAB_004f4a52:
    iVar2 = 0;
  }
  else {
    iVar3 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0x28))(DAT_008dcd3c);
    if (iVar3 == 0) goto LAB_004f4a52;
  }
  *(int *)(iVar1 + 0x28) = iVar2;
LAB_004f4a58:
  return *(undefined4 *)(iVar1 + 0x28);
}


