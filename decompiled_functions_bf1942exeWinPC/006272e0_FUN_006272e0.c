// Function: FUN_006272e0
// Address: 006272e0


void __thiscall
FUN_006272e0(int param_1,undefined4 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  if (param_3 != param_4) {
    puVar1 = *(undefined2 **)(param_1 + 8);
    puVar2 = param_3;
    for (; param_4 != puVar1; param_4 = param_4 + 1) {
      *puVar2 = *param_4;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 **)(param_1 + 8) = puVar2;
  }
  *param_2 = param_3;
  return;
}


