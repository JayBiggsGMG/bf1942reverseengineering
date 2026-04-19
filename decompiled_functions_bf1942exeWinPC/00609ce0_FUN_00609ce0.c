// Function: FUN_00609ce0
// Address: 00609ce0


void __fastcall FUN_00609ce0(uint param_1)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = *(int **)(DAT_009c9578 + 4);
  piVar3 = (int *)*piVar2;
  while (piVar3 != piVar2) {
    iVar4 = piVar3[5];
    if ((*(ushort *)(iVar4 + 0x10) & 0x7fff) == param_1) {
      pbVar1 = (byte *)(iVar4 + 0x11);
      *pbVar1 = *pbVar1 & 0x7f;
    }
    FUN_00569670();
    piVar2 = *(int **)(DAT_009c9578 + 4);
  }
  return;
}


