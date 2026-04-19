// Function: FUN_006ee870
// Address: 006ee870


void __fastcall FUN_006ee870(int param_1)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  psVar2 = (short *)(param_1 + 4);
  do {
    *psVar2 = (short)iVar1 + 2;
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 4;
  } while (iVar1 < 0xfffe);
  *(undefined2 *)(param_1 + 0x7fff4) = 0;
  *(undefined4 *)(param_1 + 0x7fff8) = 1;
  *(undefined4 *)(param_1 + 0x7fffc) = 0xffff;
  return;
}


