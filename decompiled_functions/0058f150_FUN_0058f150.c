// Function: FUN_0058f150
// Address: 0058f150


int * __fastcall FUN_0058f150(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 unaff_ESI;
  
  if (param_4 == 0) {
    piVar1 = (int *)(**(code **)(*DAT_009a4f50 + 0x2c))(0x9c45,0);
  }
  else {
    piVar1 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(param_4);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))(param_1,param_2,unaff_ESI);
  }
  return piVar1;
}


