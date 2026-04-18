// Function: FUN_0046f710
// Address: 0046f710


void __fastcall FUN_0046f710(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(undefined4 **)(param_1 + 0x44) == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x44);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x44);
  for (; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    FUN_00474a30();
  }
  return;
}


