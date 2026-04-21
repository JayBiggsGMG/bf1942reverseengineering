// Function: FUN_0074fc30
// Address: 0074fc30


void __fastcall FUN_0074fc30(int *param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  
  if ((param_1[param_1[2] + 0xb] != -1) && ((char)param_1[3] == '\0')) {
    iVar1 = *DAT_00a89fb8;
    bVar2 = (**(code **)(*param_1 + 0xbc))();
    puVar3 = (undefined4 *)(**(code **)(iVar1 + 0xdc))(param_1[2],(bVar2 & 8) == 8);
    (**(code **)*puVar3)(param_1[param_1[2] + 0xb]);
    *(undefined1 *)(param_1 + 3) = 1;
  }
  return;
}


