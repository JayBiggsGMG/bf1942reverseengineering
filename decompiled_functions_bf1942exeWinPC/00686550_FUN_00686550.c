// Function: FUN_00686550
// Address: 00686550


void __fastcall FUN_00686550(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined1 *)(param_1 + 0xd);
  iVar2 = 9;
  do {
    *(undefined4 *)(puVar1 + -0xd) = 0;
    *(undefined4 *)(puVar1 + -9) = 0;
    *(undefined4 *)(puVar1 + -5) = 0;
    puVar1[1] = 0xff;
    *puVar1 = 0xff;
    puVar1[-1] = 0xff;
    puVar1[2] = 0xff;
    *(undefined4 *)(puVar1 + 3) = 0;
    *(undefined4 *)(puVar1 + 7) = 0;
    *(undefined4 *)(puVar1 + 0xb) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
    puVar1 = puVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar3 = (undefined4 *)(param_1 + 0x120);
  puVar1 = (undefined1 *)(param_1 + 0x12d);
  iVar2 = 9;
  do {
    *puVar3 = 0;
    *(undefined4 *)(puVar1 + -9) = 0;
    *(undefined4 *)(puVar1 + -5) = 0;
    puVar1[1] = 0xff;
    *puVar1 = 0xff;
    puVar1[-1] = 0xff;
    puVar1[2] = 0xff;
    *(undefined4 *)(puVar1 + 3) = 0;
    *(undefined4 *)(puVar1 + 7) = 0;
    *(undefined4 *)(puVar1 + 0xb) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
    *(undefined4 *)(puVar1 + 0x13) = 0;
    puVar3 = puVar3 + 9;
    puVar1 = puVar1 + 0x24;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


