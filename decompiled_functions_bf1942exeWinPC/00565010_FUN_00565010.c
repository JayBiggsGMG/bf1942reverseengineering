// Function: FUN_00565010
// Address: 00565010


void __fastcall FUN_00565010(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_10 [4];
  
  if (*(int *)(param_1 + 0x168) != -0x40800000) {
    FUN_00564260();
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1fc);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar1;
  }
  FUN_0078ffe0(local_10,uVar3,puVar1);
  *(undefined4 *)(param_1 + 0x164) = 3;
  (**(code **)(*(int *)(param_1 + 0x15c) + 0x10))(3,0,0);
  *(undefined4 *)(param_1 + 0x270) = 3;
  *(undefined4 *)(param_1 + 0x1b4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  local_10[0] = 0;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(undefined4 *)(param_1 + 0x22c) = 0xbf800000;
  iVar2 = FUN_00403db0();
  FUN_00462520(iVar2,iVar2 + 0x10,iVar2 + 0x20,iVar2 + 0x30);
  FUN_00564370();
  return;
}


