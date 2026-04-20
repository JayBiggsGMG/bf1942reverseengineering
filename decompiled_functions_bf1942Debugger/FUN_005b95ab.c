/*
 * Program: BF1942_r.exe
 * Function: FUN_005b95ab
 * Entry: 005b95ab
 * Naming: address-based
 */


void FUN_005b95ab(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  FUN_005de139(param_1);
  *in_ECX = &PTR_LAB_00b57fd8;
  in_ECX[0x1b] = &PTR_LAB_00b57fc8;
  *(undefined1 *)(in_ECX + 0x49) = 0;
  *(undefined1 *)((int)in_ECX + 0x125) = 0;
  in_ECX[0x58] = 0;
  FUN_0050050a(1,0x800);
  if (*(int *)(param_1 + 0x2a0) == 0) {
    iVar1 = (**(code **)(*DAT_00c25a68 + 0x18))(*(undefined4 *)(param_1 + 0x110));
    *(int *)(param_1 + 0x2a0) = iVar1;
  }
  if (*(int *)(param_1 + 0x25c) == 0) {
    iVar1 = (**(code **)(*DAT_00c285d8 + 0x2c))(param_1 + 0x240);
    *(int *)(param_1 + 0x25c) = iVar1;
    uVar2 = (**(code **)(*DAT_00c285d8 + 0x2c))(param_1 + 0x220);
    *(undefined4 *)(param_1 + 0x23c) = uVar2;
  }
  if ((int *)in_ECX[0x18] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x18] + 0xb4))(*(undefined4 *)(param_1 + 0x218));
  }
  return;
}


