// Function: FUN_008b4300
// Address: 008b4300


void FUN_008b4300(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0xe;
  puVar2 = (undefined4 *)&DAT_0097637c;
  do {
    if (puVar2[-4] != 0) {
      FUN_0045bb60(puVar2[-4]);
    }
    iVar1 = iVar1 + -1;
    puVar2[-4] = 0;
    puVar2[-3] = 0;
    puVar2[-2] = 0;
    puVar2 = puVar2 + -4;
  } while (iVar1 != 0);
  return;
}


