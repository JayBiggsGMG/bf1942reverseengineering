// Function: FUN_00608560
// Address: 00608560


undefined4 __fastcall FUN_00608560(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_40 [16];
  
  FUN_006045f0();
  FUN_0045ffc0();
  FUN_0045fea0();
  puVar1 = (undefined4 *)FUN_00403db0();
  puVar3 = local_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_005b8660();
  FUN_00604500(1,1);
  FUN_00604670();
  iVar2 = FUN_00804af0(extraout_ECX);
  FUN_005b84e0(iVar2 << 0x18);
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    FUN_004604e0(2,0);
    FUN_0045ff10();
    return 1;
  }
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
  FUN_004604e0(uVar4,uVar5);
  FUN_004604e0(2,0);
  FUN_0045ff10();
  return 1;
}


