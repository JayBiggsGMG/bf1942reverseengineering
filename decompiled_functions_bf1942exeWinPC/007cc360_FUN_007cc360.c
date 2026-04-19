// Function: FUN_007cc360
// Address: 007cc360


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007cc360(int param_1,int *param_2,int param_3,float param_4)

{
  int iVar1;
  int *piVar2;
  
  if (param_4 < _DAT_008c41ac == (param_4 == _DAT_008c41ac)) {
    iVar1 = FUN_007cb1f0(param_2);
    if (iVar1 != -1) {
      FUN_007cc000((((param_2[2] >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) +
                   (*param_2 >> 6)) * 0x10 + *(int *)(param_1 + 0x1c),param_2,*param_2,param_2[1],
                   param_2[2],param_3,param_4 * param_4,iVar1);
      for (piVar2 = *(int **)(param_3 + 4); piVar2 != *(int **)(param_3 + 8); piVar2 = piVar2 + 3) {
        iVar1 = (((piVar2[2] >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) +
                (*piVar2 >> 6)) * 0x10;
        *(byte *)(iVar1 + *(int *)(param_1 + 0x1c) + 0xc) =
             *(byte *)(iVar1 + 0xc + *(int *)(param_1 + 0x1c)) & 0xf0;
      }
    }
  }
  return;
}


