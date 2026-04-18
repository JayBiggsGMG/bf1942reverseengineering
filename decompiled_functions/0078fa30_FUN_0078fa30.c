// Function: FUN_0078fa30
// Address: 0078fa30


void __fastcall
FUN_0078fa30(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  if (param_1 <= param_2) {
    *(undefined4 *)(param_3 + param_1 * 4) = param_4;
    return;
  }
  do {
    iVar1 = (param_1 + -1) / 2;
    fVar2 = (float10)FUN_007406d0(param_5);
    fVar3 = (float10)FUN_007406d0(param_5);
    if ((float10)(float)fVar2 <= fVar3) {
      *(undefined4 *)(param_3 + param_1 * 4) = param_4;
      return;
    }
    *(undefined4 *)(param_3 + param_1 * 4) = *(undefined4 *)(param_3 + iVar1 * 4);
    param_1 = iVar1;
  } while (param_2 < iVar1);
  *(undefined4 *)(param_3 + iVar1 * 4) = param_4;
  return;
}


