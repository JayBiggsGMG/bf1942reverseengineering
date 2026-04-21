// Function: FUN_005af550
// Address: 005af550


void __thiscall
FUN_005af550(int param_1,undefined4 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  if (param_3 != param_4) {
    puVar1 = *(undefined1 **)(param_1 + 8);
    puVar2 = param_3;
    for (; param_4 != puVar1; param_4 = param_4 + 1) {
      *puVar2 = *param_4;
      puVar2 = puVar2 + 1;
    }
    *(undefined1 **)(param_1 + 8) = puVar2;
  }
  *param_2 = param_3;
  return;
}


