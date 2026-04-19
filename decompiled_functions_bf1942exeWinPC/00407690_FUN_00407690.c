// Function: FUN_00407690
// Address: 00407690


void __thiscall FUN_00407690(int param_1,char param_2)

{
  float10 fVar1;
  
  *(char *)(param_1 + 0x1a8) = param_2;
  if (param_2 != '\0') {
    fVar1 = (float10)FUN_00581960();
    *(double *)(param_1 + 0x1b0) = (double)fVar1;
  }
  return;
}


