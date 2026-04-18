// Function: FUN_00480000
// Address: 00480000


undefined4 __fastcall FUN_00480000(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (-1 < param_2) {
    iVar1 = FUN_00474ca0();
    if (param_2 < iVar1) {
      puVar2 = (undefined4 *)FUN_00480990();
      return *puVar2;
    }
  }
  return 0;
}


