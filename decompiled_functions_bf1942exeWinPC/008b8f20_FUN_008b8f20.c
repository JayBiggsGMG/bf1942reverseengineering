// Function: FUN_008b8f20
// Address: 008b8f20


void FUN_008b8f20(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_009a2380;
  iVar2 = 6;
  do {
    puVar1 = puVar1 + -3;
    FUN_0059bd30();
    FUN_0045bb60(*puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


