// Function: FUN_005cdae0
// Address: 005cdae0


void __thiscall
FUN_005cdae0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_3 != param_4) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    puVar2 = param_3;
    for (; param_4 != puVar1; param_4 = param_4 + 4) {
      *puVar2 = *param_4;
      puVar2[1] = param_4[1];
      puVar2[2] = param_4[2];
      puVar2[3] = param_4[3];
      puVar2 = puVar2 + 4;
    }
    *(undefined4 **)(param_1 + 8) = puVar2;
  }
  *param_2 = param_3;
  return;
}


