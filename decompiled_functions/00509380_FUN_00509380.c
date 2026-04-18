// Function: FUN_00509380
// Address: 00509380


undefined4 __fastcall FUN_00509380(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 8))(DAT_008dcbe8);
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_00508de0();
      if (piVar2 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar2 + 8))(DAT_008dcbe8);
        return uVar3;
      }
    }
  }
  return 0;
}


