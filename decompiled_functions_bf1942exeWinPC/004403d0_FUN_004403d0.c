// Function: FUN_004403d0
// Address: 004403d0


int * __fastcall FUN_004403d0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 8))(DAT_008dcbe0);
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_00508de0();
      return piVar2;
    }
  }
  return param_1;
}


