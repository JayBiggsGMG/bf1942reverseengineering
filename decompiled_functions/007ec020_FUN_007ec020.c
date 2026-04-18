// Function: FUN_007ec020
// Address: 007ec020


undefined1 __thiscall
FUN_007ec020(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 unaff_ESI;
  
  cVar1 = (**(code **)(*param_1 + 100))(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    return 0;
  }
  if ((int *)param_1[1] == (int *)0x0) {
    return 1;
  }
  uVar2 = (**(code **)(*(int *)param_1[1] + 0x58))(unaff_ESI,param_3,param_4,param_5);
  return uVar2;
}


