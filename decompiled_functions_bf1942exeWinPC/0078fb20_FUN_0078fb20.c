// Function: FUN_0078fb20
// Address: 0078fb20


void __fastcall
FUN_0078fb20(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  while( true ) {
    iVar1 = param_1 * 2 + 2;
    if (param_2 <= iVar1) break;
    fVar2 = (float10)FUN_007406d0(param_5);
    fVar3 = (float10)FUN_007406d0(param_5);
    if (fVar3 < (float10)(float)fVar2) {
      iVar1 = param_1 * 2 + 1;
    }
    *(undefined4 *)(param_3 + param_1 * 4) = *(undefined4 *)(param_3 + iVar1 * 4);
    param_1 = iVar1;
  }
  if (iVar1 == param_2) {
    *(undefined4 *)(param_3 + param_1 * 4) = *(undefined4 *)(param_3 + -4 + param_2 * 4);
  }
  FUN_0078fa30(param_3,param_4,param_5);
  return;
}


