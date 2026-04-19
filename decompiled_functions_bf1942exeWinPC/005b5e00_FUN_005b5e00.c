// Function: FUN_005b5e00
// Address: 005b5e00


undefined4 __fastcall FUN_005b5e00(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  if ((char)param_1[10] == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x80))(0);
    if (cVar1 == '\0') {
      return 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x005b5e21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*param_1 + 0xb4))();
  return uVar2;
}


