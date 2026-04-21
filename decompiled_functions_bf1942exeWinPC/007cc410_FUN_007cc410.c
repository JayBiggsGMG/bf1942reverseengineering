// Function: FUN_007cc410
// Address: 007cc410


void __thiscall FUN_007cc410(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (param_2[2] * 0x1f + *param_2 * 0x11) % *(int *)(param_1 + 0x58);
  uVar5 = (int)uVar4 >> 0x1f;
  piVar1 = (int *)(*(int *)(param_1 + 0x2c) + ((uVar4 ^ uVar5) - uVar5) * 4);
  piVar3 = (int *)*piVar1;
  if (piVar3 != param_2) {
    do {
      piVar2 = piVar3;
      piVar3 = (int *)piVar2[10];
    } while (piVar3 != param_2);
    if (piVar2 != (int *)0x0) {
      piVar2[10] = piVar3[10];
      goto LAB_007cc45a;
    }
  }
  *piVar1 = piVar3[10];
LAB_007cc45a:
  piVar3[10] = 0;
  if (param_2[8] == 0) {
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x24);
  }
  else {
    *(int *)(param_2[8] + 0x24) = param_2[9];
  }
  if (param_2[9] != 0) {
    *(int *)(param_2[9] + 0x20) = param_2[8];
  }
  return;
}


