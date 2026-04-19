// Function: FUN_0054afb0
// Address: 0054afb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0054afb0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uStack_28;
  int *piStack_24;
  int *local_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  
  if (param_1 != (int *)0x0) {
    local_20 = param_1;
    if ((DAT_009a17f8 & 1) == 0) {
      DAT_009a17f8 = DAT_009a17f8 | 1;
      DAT_009a17f0 = (int *)FUN_0045baf0(0xc);
      if (DAT_009a17f0 != (int *)0x0) {
        *DAT_009a17f0 = (int)DAT_009a17f0;
      }
      if (DAT_009a17f0 + 1 != (int *)0x0) {
        DAT_009a17f0[1] = (int)DAT_009a17f0;
      }
      DAT_009a17f4 = 0;
      _atexit((_func_4879 *)&LAB_008b8b10);
    }
    FUN_0054d820(0,0);
    uVar2 = (**(code **)(*param_1 + 8))(DAT_008dcbe0);
    piVar4 = DAT_009a17f0;
    iVar5 = DAT_009a17f0[1];
    puVar3 = (undefined4 *)FUN_0045baf0(0xc);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = piVar4;
      puVar3[1] = iVar5;
      puVar3[2] = uVar2;
    }
    FUN_0056e820(1);
    piVar4[1] = (int)puVar3;
    *(undefined4 **)puVar3[1] = puVar3;
    if ((DAT_009a17f8 & 2) == 0) {
      DAT_009a17f8 = DAT_009a17f8 | 2;
      DAT_009a17e4 = (int *)FUN_0045baf0(0xc);
      if (DAT_009a17e4 != (int *)0x0) {
        *DAT_009a17e4 = (int)DAT_009a17e4;
      }
      if (DAT_009a17e4 + 1 != (int *)0x0) {
        DAT_009a17e4[1] = (int)DAT_009a17e4;
      }
      DAT_009a17e8 = 0;
      _atexit((_func_4879 *)&LAB_008b8b60);
    }
    FUN_0054d820(0,0);
    if ((DAT_009a17f8 & 4) == 0) {
      DAT_009a17f8 = DAT_009a17f8 | 4;
      DAT_009a17d4 = uStack_28._3_1_;
      DAT_009a17d8 = (undefined4 *)FUN_0045baf0(0x18);
      if (DAT_009a17d8 != (undefined4 *)0x0) {
        *DAT_009a17d8 = 0;
      }
      if (DAT_009a17d8 + 1 != (undefined4 *)0x0) {
        DAT_009a17d8[1] = 0;
      }
      if (DAT_009a17d8 + 2 != (undefined4 *)0x0) {
        DAT_009a17d8[2] = 0;
      }
      *(undefined1 *)(DAT_009a17d8 + 5) = 1;
      *(undefined1 *)((int)DAT_009a17d8 + 0x15) = 0;
      *(undefined1 *)((int)DAT_009a17d8 + 0x15) = 1;
      DAT_009a17d8[1] = DAT_009a17d8;
      *DAT_009a17d8 = DAT_009a17d8;
      DAT_009a17d8[2] = DAT_009a17d8;
      _DAT_009a17dc = 0;
      _atexit((_func_4879 *)&LAB_008b8bb0);
    }
    FUN_00468b90(DAT_009a17d8[1]);
    DAT_009a17d8[1] = DAT_009a17d8;
    _DAT_009a17dc = 0;
    *DAT_009a17d8 = DAT_009a17d8;
    DAT_009a17d8[2] = DAT_009a17d8;
    piVar4 = (int *)(**(code **)(*piStack_24 + 8))(DAT_008de484);
    uStack_28 = piVar4;
    if (piVar4 != (int *)0x0) {
      iVar5 = (**(code **)(*piVar4 + 0x2c))();
      if (iVar5 == -1) {
        FUN_004fdec0(&uStack_28);
      }
      else {
        local_20 = (int *)(**(code **)(*piVar4 + 0x2c))();
        piStack_1c = piVar4;
        FUN_004b3ed0(&uStack_18,&local_20);
      }
    }
    while (DAT_009a17f4 != 0) {
      iVar5 = 0;
      if (DAT_009a17f0 != (int *)0x0) {
        iVar5 = *DAT_009a17f0;
      }
      piVar4 = (int *)(**(code **)(**(int **)(iVar5 + 8) + 0x78))();
      if ((DAT_009a17f0 != (int *)0x0) && (piVar6 = (int *)*DAT_009a17f0, piVar6 != DAT_009a17f0)) {
        *(int *)piVar6[1] = *piVar6;
        *(int *)(*piVar6 + 4) = piVar6[1];
        FUN_0045bb60(piVar6);
        DAT_009a17f4 = DAT_009a17f4 + -1;
      }
      while (piVar4 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar4 + 8))(DAT_008de484);
        if (piVar6 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar6 + 0x2c))();
          piVar1 = DAT_009a17e4;
          if (iVar5 == -1) {
            uStack_28 = (int *)DAT_009a17e4[1];
            puVar3 = (undefined4 *)FUN_0045baf0(0xc);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = piVar1;
              puVar3[1] = uStack_28;
              puVar3[2] = piVar6;
            }
            FUN_0056e820(1);
            piVar1[1] = (int)puVar3;
            *(undefined4 **)puVar3[1] = puVar3;
          }
          else {
            local_20 = (int *)(**(code **)(*piVar6 + 0x2c))();
            piStack_1c = piVar6;
            FUN_004b3ed0(&uStack_18,&local_20);
          }
        }
        piVar6 = DAT_009a17f0;
        iVar5 = DAT_009a17f0[1];
        puVar3 = (undefined4 *)FUN_0045baf0(0xc);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = piVar6;
          puVar3[1] = iVar5;
          puVar3[2] = piVar4;
        }
        FUN_0056e820(1);
        piVar6[1] = (int)puVar3;
        *(undefined4 **)puVar3[1] = puVar3;
        if ((int *)piVar4[0x15] == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*(int *)piVar4[0x15] + 8))(DAT_008dcbe8);
        }
      }
    }
    DAT_009a17f4 = 0;
    if (DAT_009a17e8 != 0) {
      uStack_28 = (int *)0x0;
      do {
        iVar5 = (int)uStack_28;
        puVar3 = (undefined4 *)FUN_0063c8a0(&local_20,&uStack_28);
        if ((undefined4 *)*puVar3 == DAT_009a17d8) {
          if (DAT_009a17e4 == (int *)0x0) {
            iVar7 = 0;
          }
          else {
            iVar7 = *DAT_009a17e4;
          }
          piVar4 = *(int **)(iVar7 + 8);
          if ((DAT_009a17e4 != (int *)0x0) &&
             (piVar6 = (int *)*DAT_009a17e4, piVar6 != DAT_009a17e4)) {
            *(int *)piVar6[1] = *piVar6;
            *(int *)(*piVar6 + 4) = piVar6[1];
            FUN_0045bb60(piVar6);
            DAT_009a17e8 = DAT_009a17e8 + -1;
          }
          (**(code **)(*piVar4 + 0x30))(iVar5);
          uStack_18 = (**(code **)(*piVar4 + 0x2c))();
          piStack_14 = piVar4;
          FUN_004b3ed0(&uStack_28,&uStack_18);
        }
        uStack_28 = (int *)(iVar5 + 1);
      } while (DAT_009a17e8 != 0);
    }
  }
  return;
}


