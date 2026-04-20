/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00494d0a
 * Entry: 00408e68
 * Naming: address-based
 */


void thunk_FUN_00494d0a(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint *in_ECX;
  uint uVar4;
  undefined1 *in_EDX;
  undefined4 auStack_44 [16];
  
  uVar1 = *in_ECX;
  uVar4 = uVar1 + param_1 * 8;
  uVar2 = uVar1 >> 3 & 0x3f;
  if (uVar4 < uVar1) {
    in_ECX[1] = in_ECX[1] + 1;
  }
  in_ECX[1] = in_ECX[1] + (param_1 >> 0x1d);
  *in_ECX = uVar4;
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *(undefined1 *)((int)in_ECX + uVar2 + 0x18) = *in_EDX;
    uVar2 = uVar2 + 1;
    in_EDX = in_EDX + 1;
    if (uVar2 == 0x40) {
      uVar4 = 0;
      puVar3 = (undefined2 *)((int)in_ECX + 0x1a);
      do {
        auStack_44[uVar4] =
             CONCAT31(CONCAT21(*puVar3,*(undefined1 *)((int)puVar3 + -1)),
                      *(undefined1 *)(puVar3 + -1));
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 2;
      } while (uVar4 < 0x10);
      FUN_004941a4();
      uVar2 = 0;
    }
  }
  return;
}


