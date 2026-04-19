// Function: FUN_0056e8c0
// Address: 0056e8c0


void __fastcall FUN_0056e8c0(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)(param_1 + 0xd);
  iVar2 = 4;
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
    puVar1 = puVar1 + 0x18;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


