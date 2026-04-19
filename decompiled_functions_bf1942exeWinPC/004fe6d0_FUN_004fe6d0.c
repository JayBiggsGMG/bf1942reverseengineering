// Function: FUN_004fe6d0
// Address: 004fe6d0


void __fastcall FUN_004fe6d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uStack_20;
  int *local_1c;
  undefined1 local_18 [20];
  
  if (param_1 != (int *)0x0) {
    local_1c = (int *)param_2;
    if ((DAT_009901f0 & 1) == 0) {
      DAT_009901f0 = DAT_009901f0 | 1;
      DAT_009901e8 = (int *)FUN_0045baf0(0xc);
      if (DAT_009901e8 != (int *)0x0) {
        *DAT_009901e8 = (int)DAT_009901e8;
      }
      if (DAT_009901e8 + 1 != (int *)0x0) {
        DAT_009901e8[1] = (int)DAT_009901e8;
      }
      DAT_009901ec = 0;
      _atexit((_func_4879 *)&LAB_008b7060);
    }
    if (DAT_009901e8 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *DAT_009901e8;
    }
    FUN_0078ffe0(local_18,iVar1,DAT_009901e8);
    uVar2 = (**(code **)(*param_1 + 8))(DAT_008dcbe0);
    piVar4 = DAT_009901e8;
    local_1c = (int *)DAT_009901e8[1];
    puVar3 = (undefined4 *)FUN_0045baf0(0xc);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = piVar4;
      puVar3[1] = local_1c;
      puVar3[2] = uVar2;
    }
    FUN_0056e820(1);
    piVar4[1] = (int)puVar3;
    *(undefined4 **)puVar3[1] = puVar3;
    piVar4 = (int *)(**(code **)(*param_1 + 8))(DAT_008de484);
    if (piVar4 != (int *)0x0) {
      uStack_20 = (**(code **)(*piVar4 + 0x2c))();
      local_1c = piVar4;
      FUN_004b3ed0(local_18,&uStack_20);
    }
    while (DAT_009901ec != 0) {
      iVar1 = 0;
      if (DAT_009901e8 != (int *)0x0) {
        iVar1 = *DAT_009901e8;
      }
      piVar4 = (int *)(**(code **)(**(int **)(iVar1 + 8) + 0x78))();
      if ((DAT_009901e8 != (int *)0x0) && (piVar5 = (int *)*DAT_009901e8, piVar5 != DAT_009901e8)) {
        *(int *)piVar5[1] = *piVar5;
        *(int *)(*piVar5 + 4) = piVar5[1];
        FUN_0045bb60(piVar5);
        DAT_009901ec = DAT_009901ec + -1;
      }
      while (piVar4 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar4 + 8))(DAT_008de484);
        if (piVar5 != (int *)0x0) {
          uStack_20 = (**(code **)(*piVar5 + 0x2c))();
          local_1c = piVar5;
          FUN_004b3ed0(local_18,&uStack_20);
        }
        piVar5 = DAT_009901e8;
        iVar1 = DAT_009901e8[1];
        puVar3 = (undefined4 *)FUN_0045baf0(0xc);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = piVar5;
          puVar3[1] = iVar1;
          puVar3[2] = piVar4;
        }
        FUN_0056e820(1);
        piVar5[1] = (int)puVar3;
        *(undefined4 **)puVar3[1] = puVar3;
        if ((int *)piVar4[0x15] == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*(int *)piVar4[0x15] + 8))(DAT_008dcbe8);
        }
      }
    }
  }
  return;
}


