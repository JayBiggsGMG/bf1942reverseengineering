/*
 * Program: BF1942_r.exe
 * Function: FUN_006a0895
 * Entry: 006a0895
 * Naming: address-based
 */


undefined4 FUN_006a0895(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_44 [16];
  
  FUN_00697d07();
  thunk_FUN_0049dd3a();
  thunk_FUN_0049d9a2();
  puVar1 = (undefined4 *)thunk_FUN_0041d2fd();
  puVar3 = local_44;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0063ee56();
  FUN_006979d0(1,1);
  FUN_00697d53();
  iVar2 = FUN_00921ea8(extraout_ECX);
  FUN_0063ea41(iVar2 << 0x18);
  iVar2 = *(int *)(in_ECX + 0x10);
  if (iVar2 == 0) {
    thunk_FUN_0049eed2(2,0);
  }
  else {
    if (iVar2 == 1) {
      uVar5 = 0;
      uVar4 = 3;
    }
    else {
      if (iVar2 != 2) {
        return 1;
      }
      uVar5 = 3;
      uVar4 = 2;
    }
    thunk_FUN_0049eed2(uVar4,uVar5);
    thunk_FUN_0049eed2(2,0);
  }
  thunk_FUN_0049daf4();
  return 1;
}


