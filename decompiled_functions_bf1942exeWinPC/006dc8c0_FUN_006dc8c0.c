// Function: FUN_006dc8c0
// Address: 006dc8c0


void __fastcall FUN_006dc8c0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8 [2];
  
  if (*DAT_00a6bd20 != 0) {
    FUN_006dd910(0,&local_14,&local_10,local_8,&local_c);
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x10);
    uVar3 = local_14;
    if (iVar1 == 1) {
      uVar3 = local_10;
      local_10 = local_14;
    }
    FUN_0044e7b0(iVar1,1,local_10,uVar3,local_8[0],local_c);
    piVar2 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(DAT_00a5c630 + 0x1c);
      (**(code **)(*piVar2 + 0xac))();
      uVar3 = FUN_00804af0();
      *(undefined4 *)(iVar1 + 0x88) = uVar3;
      uVar3 = (**(code **)(*piVar2 + 0x11c))();
      *(undefined4 *)(iVar1 + 0x48) = uVar3;
      (**(code **)(*piVar2 + 0x134))();
      uVar3 = FUN_00804af0();
      *(undefined4 *)(iVar1 + 0x84) = uVar3;
      uVar3 = (**(code **)(*DAT_0095f8d4 + 0x118))();
      local_8[0] = *(int *)(iVar1 + 0x84);
      *(undefined4 *)(iVar1 + 0x58) = uVar3;
      uVar3 = (**(code **)(*piVar2 + 0x204))();
      FUN_006d84a0((float)local_8[0],(float)*(int *)(param_1 + 0x70),uVar3);
    }
    FUN_00442540(0);
    FUN_006d8740();
    *(undefined1 *)(DAT_00971eac + 300) = 0;
  }
  return;
}


