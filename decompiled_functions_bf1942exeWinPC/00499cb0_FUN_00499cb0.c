// Function: FUN_00499cb0
// Address: 00499cb0


void __thiscall FUN_00499cb0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(int *)(param_1 + 0x120) = param_2;
  puVar2 = &DAT_00957e68 + param_2 * 6;
  puVar3 = (undefined4 *)(param_1 + 0x124);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


