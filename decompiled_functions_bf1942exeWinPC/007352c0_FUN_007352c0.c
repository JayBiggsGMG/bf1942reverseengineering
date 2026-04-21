// Function: FUN_007352c0
// Address: 007352c0


void __fastcall FUN_007352c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)(param_1 + 0x48);
  iVar4 = 0x1b;
  do {
    iVar2 = 3;
    puVar1 = puVar3;
    do {
      *puVar1 = 0x3f800000;
      puVar1 = puVar1 + 0x1b;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}


