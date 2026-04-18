// Function: FUN_007a9320
// Address: 007a9320


undefined4 * __fastcall FUN_007a9320(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_007a9cc0();
  *param_1 = &PTR_LAB_0093a728;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar1 << 2);
  uVar2 = FUN_00727470();
  param_1[3] = uVar2;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  iVar3 = FUN_0045baf0(iVar1 * 0xc);
  if ((iVar3 != 0) && (-1 < iVar1 + -1)) {
    puVar4 = (undefined4 *)(iVar3 + 8);
    do {
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      *puVar4 = 0;
      puVar4 = puVar4 + 3;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  uVar2 = FUN_00727470();
  param_1[4] = uVar2;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar1 << 2);
  uVar2 = FUN_00727470();
  param_1[5] = uVar2;
  return param_1;
}


