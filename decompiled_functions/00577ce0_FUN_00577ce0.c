// Function: FUN_00577ce0
// Address: 00577ce0


int __fastcall FUN_00577ce0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((char)param_1[0x1c] != '\0') {
    piVar1 = (int *)(**(code **)(*param_1 + 0x10))();
    iVar2 = (**(code **)(*piVar1 + 0x24))(DAT_00903490,DAT_009034a8);
    param_1[0x1d] = iVar2;
    if (iVar2 == 0) {
      piVar1 = (int *)(**(code **)(*param_1 + 0x10))();
      uVar3 = DAT_008dcbe0;
      uVar4 = DAT_008dcd7c;
      (**(code **)(*piVar1 + 8))(DAT_008dcbe0,DAT_008dcd7c,DAT_008de478);
      iVar2 = FUN_00508ea0(uVar3,uVar4);
      param_1[0x1d] = iVar2;
    }
    *(undefined1 *)(param_1 + 0x1c) = 0;
  }
  return param_1[0x1d];
}


