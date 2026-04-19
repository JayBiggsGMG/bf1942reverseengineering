// Function: FUN_00525d40
// Address: 00525d40


void __thiscall FUN_00525d40(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x4fc + param_3 * 4);
  uVar2 = *(undefined4 *)(param_1 + 0x354 + param_3 * 4);
  uVar3 = *(undefined4 *)(param_1 + 4 + param_3 * 4);
  param_2[1] = *(undefined4 *)(param_1 + 0x1ac + param_3 * 4);
  *param_2 = uVar3;
  param_2[2] = uVar2;
  param_2[3] = uVar1;
  return;
}


