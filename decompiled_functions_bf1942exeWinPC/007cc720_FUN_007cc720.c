// Function: FUN_007cc720
// Address: 007cc720


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007cc720(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_2 + 0x14);
  do {
    if (uVar2 == 1) {
      return;
    }
    uVar4 = uVar2 >> 1;
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + uVar4 * 4) + 0x1c);
    if (*(int *)(param_2 + 0x1c) == iVar1) {
      uVar3 = FUN_004f56f0();
      if (_DAT_008c4220 <= (float)(((int)(uVar3 | 0x80) >> 7) + 1) * _DAT_008ea534) {
        return;
      }
    }
    else if (iVar1 <= *(int *)(param_2 + 0x1c)) {
      return;
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4);
    *(uint *)(*(int *)(*(int *)(param_1 + 4) + uVar2 * 4) + 0x14) = uVar2;
    *(int *)(*(int *)(param_1 + 4) + uVar4 * 4) = param_2;
    *(uint *)(param_2 + 0x14) = uVar4;
    uVar2 = uVar4;
  } while( true );
}


