// Function: FUN_006af340
// Address: 006af340


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_006af340(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 < 0x501) {
    if (iVar1 == 0x500) {
      return (float10)DAT_00959f0c;
    }
    if (iVar1 == 0x280) {
      return (float10)DAT_00959f00;
    }
    if (iVar1 == 0x400) {
      return (float10)DAT_00959f04;
    }
    bVar2 = iVar1 == 0x480;
  }
  else {
    if (iVar1 == 0x780) goto LAB_006af38b;
    bVar2 = iVar1 == 0x800;
  }
  if (!bVar2) {
    return (float10)_DAT_008c53c8;
  }
LAB_006af38b:
  return (float10)DAT_00959f08;
}


