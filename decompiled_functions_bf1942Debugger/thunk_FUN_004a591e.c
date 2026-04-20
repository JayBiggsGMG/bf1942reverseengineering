/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a591e
 * Entry: 0040b244
 * Naming: address-based
 */


void thunk_FUN_004a591e(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 auStack_48 [17];
  
  puVar5 = auStack_48;
  for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = thunk_FUN_0049ce57();
  if (param_2 != 0) {
    iVar4 = thunk_FUN_0049ce72();
    if (0x3c3c3c3U - iVar4 < param_2) {
      thunk_FUN_0049ced3();
    }
    else {
      iVar4 = thunk_FUN_0049ce72();
      if (uVar1 < iVar4 + param_2) {
        if (0x3c3c3c3 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = thunk_FUN_0049ce72();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = thunk_FUN_0049ce72();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar2 = thunk_FUN_004a3154(*(undefined4 *)(in_ECX + 4));
        thunk_FUN_004a58f1(uVar2);
        thunk_FUN_004a3154(param_1);
        iVar3 = thunk_FUN_0049ce72();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x44 + iVar4;
        *(uint *)(in_ECX + 8) = (param_2 + iVar3) * 0x44 + iVar4;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x44) < param_2) {
          thunk_FUN_004a3154(param_1);
          thunk_FUN_004a58f1(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x44;
        }
        else {
          uVar2 = thunk_FUN_004a3154(*(int *)(in_ECX + 8) + param_2 * -0x44);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          thunk_FUN_004a1ea3(param_1);
        }
        thunk_FUN_004a0fcf();
      }
    }
  }
  return;
}


