/*
 * Program: BF1942_r.exe
 * Function: FUN_005df81f
 * Entry: 005df81f
 * Naming: address-based
 */


void FUN_005df81f(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_005fe4bd(param_1);
  in_ECX[0x57] = &PTR_LAB_00b4bd50;
  *in_ECX = &PTR_LAB_00b5d528;
  in_ECX[0x1b] = &PTR_LAB_00b5d518;
  in_ECX[0x57] = &PTR_LAB_00b5d4c8;
  in_ECX[0x58] = 1;
  in_ECX[0x5a] = 0x4f800000;
  thunk_FUN_0042aa27();
  in_ECX[0x6b] = 0x3e99999a;
  in_ECX[0x6c] = 0x41000000;
  thunk_FUN_0042aa27();
  *(undefined1 *)(in_ECX + 0x7d) = 0;
  FUN_005df7fc();
  *(undefined1 *)(in_ECX + 0x81) = 0;
  in_ECX[0x82] = *(undefined4 *)(param_1 + 0x260);
  puVar1 = (undefined4 *)thunk_FUN_0041d2fd();
  puVar4 = in_ECX + 0x8c;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  in_ECX[0x9e] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0xa0) = 0;
  in_ECX[0x9d] = 0;
  in_ECX[0x59] = 3;
  FUN_005df0d8(3,0,0);
  in_ECX[0x9c] = 3;
  thunk_FUN_004299dc();
  in_ECX[0x79] = 0;
  in_ECX[0x7a] = 0;
  in_ECX[0x7b] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8b] = 0xbf800000;
  in_ECX[0x86] = 0;
  in_ECX[0x87] = 0;
  in_ECX[0x88] = 0;
  uVar2 = thunk_FUN_0041d2fd();
  thunk_FUN_004a1f85(uVar2);
  in_ECX[0x9f] = 0x3f800000;
  return;
}


