// Function: FUN_005778b0
// Address: 005778b0


void FUN_005778b0(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  for (piVar2 = param_1; piVar2 != (int *)0x0; piVar2 = (int *)(**(code **)(*piVar2 + 0x78))()) {
    param_1 = (int *)piVar2[0x19];
    if ((param_1 != (int *)0x0) && (cVar1 = (**(code **)(*param_1 + 0x50))(), cVar1 != '\0')) {
      FUN_00748870(&param_1);
    }
    FUN_005778b0(piVar2[0x15]);
  }
  return;
}


