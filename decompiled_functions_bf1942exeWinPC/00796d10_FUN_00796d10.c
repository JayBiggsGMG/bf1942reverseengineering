// Function: FUN_00796d10
// Address: 00796d10


void __thiscall FUN_00796d10(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  if (puVar1 != *(undefined4 **)(param_1 + 0x34)) {
    do {
      (**(code **)(**(int **)*puVar1 + 0x138))(param_2);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(param_1 + 0x34));
  }
  return;
}


