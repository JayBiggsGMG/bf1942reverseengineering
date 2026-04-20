/*
 * Program: BF1942_r.exe
 * Function: FUN_008cf30d
 * Entry: 008cf30d
 * Naming: address-based
 */


void FUN_008cf30d(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 local_3c [2];
  undefined4 local_34;
  undefined4 local_30 [2];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x24))(0x492fe0fe,0x492fe0fe);
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 8))(0xd0867dfb), piVar1 != (int *)0x0)) {
    local_8 = (**(code **)(*param_1 + 0x3c))();
    iVar2 = (**(code **)(*piVar1 + 0x20))();
    iVar3 = (**(code **)(*piVar1 + 0x24))();
    iVar4 = (**(code **)(*piVar1 + 0x1c))();
    local_48[0] = 0;
    local_40 = 0;
    local_3c[0] = 0;
    local_34 = 0;
    local_30[0] = 0;
    local_28 = 0;
    if (iVar2 != 0) {
      puVar5 = (ushort *)(iVar3 + 2);
      do {
        if (puVar5[2] != 99) {
          thunk_FUN_0046e39e((uint)puVar5[-1] * 0x10 + iVar4,local_48);
          thunk_FUN_0046e39e((uint)*puVar5 * 0x10 + iVar4,local_3c);
          thunk_FUN_0046e39e((uint)puVar5[1] * 0x10 + iVar4,local_30);
          local_14 = local_30[0];
          local_10 = local_28;
          local_1c = local_3c[0];
          local_18 = local_34;
          local_24 = local_48[0];
          local_20 = local_40;
          FUN_008cedcc(&local_14,**(undefined4 **)(local_c + 0x54),0);
        }
        puVar5 = puVar5 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}


