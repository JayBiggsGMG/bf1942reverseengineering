// Function: FUN_007f5940
// Address: 007f5940


undefined1 __thiscall FUN_007f5940(int *param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  char cVar2;
  char unaff_SI;
  
  puVar1 = param_2;
  *param_2 = 0;
  if ((int *)param_1[1] != param_1) {
    param_1 = (int *)FUN_007f5880();
  }
  cVar2 = (**(code **)(*param_1 + 0x1c))(&param_2,param_3);
  if (cVar2 == '\0') {
    return 0;
  }
  if (unaff_SI != '\0') {
    *puVar1 = 1;
  }
  return 1;
}


