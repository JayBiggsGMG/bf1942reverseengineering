// Function: FUN_007ebfd0
// Address: 007ebfd0


void __thiscall
FUN_007ebfd0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  (**(code **)(*param_1 + 0x68))(param_2,param_3,param_4,param_5,param_6);
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 0x54))(unaff_EDI,unaff_ESI,param_4,param_5,param_6);
  }
  return;
}


