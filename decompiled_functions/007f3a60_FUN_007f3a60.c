// Function: FUN_007f3a60
// Address: 007f3a60


bool __thiscall FUN_007f3a60(int *param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1 & 0xffffff;
  if (*param_2 != '\0') {
    uVar2 = CONCAT13(1,(int3)param_1);
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(&stack0xffffffff,param_3,uVar2);
  return cVar1 != '\0';
}


