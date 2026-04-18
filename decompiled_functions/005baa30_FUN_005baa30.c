// Function: FUN_005baa30
// Address: 005baa30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005baa30(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = DAT_009abd8c;
  while( true ) {
    if (iVar2 == 0) {
      DAT_009abd8c = 0;
      DAT_009abd90 = 0;
      _DAT_009abd94 = 0;
      return;
    }
    if ((uint)(DAT_009abd90 - iVar2 >> 2) <= uVar3) break;
    piVar1 = *(int **)(iVar2 + uVar3 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
      *(undefined4 *)(DAT_009abd8c + uVar3 * 4) = 0;
      iVar2 = DAT_009abd8c;
    }
    uVar3 = uVar3 + 1;
  }
  FUN_0045bb60(iVar2);
  DAT_009abd8c = 0;
  DAT_009abd90 = 0;
  _DAT_009abd94 = 0;
  return;
}


