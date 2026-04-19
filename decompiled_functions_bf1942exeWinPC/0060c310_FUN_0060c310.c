// Function: FUN_0060c310
// Address: 0060c310


void __thiscall FUN_0060c310(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int *piVar2;
  int local_4;
  
  local_4 = param_1;
  piVar2 = (int *)FUN_0063c8a0(&local_4,&param_2);
  if ((*piVar2 != *(int *)(param_1 + 0xc)) && (iVar1 = *(int *)(*piVar2 + 0x10), iVar1 != 0)) {
    *(undefined1 *)(iVar1 + 0x30) = param_3;
  }
  return;
}


