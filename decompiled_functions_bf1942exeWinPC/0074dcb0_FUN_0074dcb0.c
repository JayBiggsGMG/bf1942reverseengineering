// Function: FUN_0074dcb0
// Address: 0074dcb0


uint __fastcall FUN_0074dcb0(int param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  if (*(int **)(uVar2 + 0x60) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(uVar2 + 0x60) + 0xcc))();
    return (uint)(cVar1 == '\0');
  }
  return uVar2 & 0xffffff00;
}


