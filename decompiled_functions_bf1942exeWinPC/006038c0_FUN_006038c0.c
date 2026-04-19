// Function: FUN_006038c0
// Address: 006038c0


void FUN_006038c0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_009c017c = (undefined4 *)(&DAT_009c01d8 + DAT_009c0174 * 0x930);
  DAT_009c0174 = DAT_009c0174 + 1;
  puVar2 = DAT_009c017c;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_009c017c[0xa0] = 0;
  return;
}


