// Function: FUN_00546f90
// Address: 00546f90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00546f90(int *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int local_20;
  undefined1 local_1c [4];
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  local_20 = param_1[0x55];
  piVar2 = (int *)FUN_007444a0(local_1c,&local_20);
  iVar5 = *piVar2;
  uVar7 = 0xffffffff;
  if (iVar5 != param_1[0x58]) {
    (**(code **)(*param_1 + 0x3c))();
    puVar3 = (undefined4 *)FUN_00488e50();
    pfVar4 = (float *)(**(code **)(*param_1 + 0x34))(*puVar3,puVar3[1],puVar3[2]);
    fStack_10 = (float)param_1[0x5e] + pfVar4[2];
    fStack_14 = (float)param_1[0x5d] + pfVar4[1];
    fStack_18 = (float)param_1[0x5c] + *pfVar4;
    piVar2 = (int *)(**(code **)(*DAT_0095f8d4 + 0x48))
                              (*(undefined4 *)(iVar5 + 0x10),fStack_18,fStack_14,fStack_10);
    if (piVar2 != (int *)0x0) {
      if (0 < param_1[0x5a]) {
        param_1[0x5a] = param_1[0x5a] + -1;
      }
      iVar5 = (**(code **)(*piVar2 + 8))(DAT_008dcbe8);
      uVar7 = *(undefined4 *)(iVar5 + 0x48);
      FUN_005466d0();
      piVar6 = (int *)FUN_00406840();
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x84))(param_1[0x12]);
        (**(code **)(*piVar6 + 0x80))(*(undefined4 *)(param_1[0x48] + 0x218));
        if (*(char *)(param_1[0x48] + 0x249) != '\0') {
          (**(code **)(*piVar6 + 0x6c))(param_1[0x55]);
          if ((int *)piVar6[-0x31] != (int *)0x0) {
            (**(code **)(*(int *)piVar6[-0x31] + 0x20))(param_1[0x55]);
          }
        }
        if (*(char *)(param_1[0x48] + 0x248) != '\0') {
          (**(code **)(*piVar6 + 0x8c))(1);
          iVar5 = FUN_00508de0();
          if (iVar5 != 0) {
            piVar6 = (int *)FUN_00406840();
            if (piVar6 != (int *)0x0) {
              uVar1 = (**(code **)(*piVar6 + 0x74))();
              *(undefined1 *)((int)piVar2 + 0x11a) = uVar1;
            }
          }
        }
      }
      if (_DAT_008c41ac < *(float *)(param_1[0x13] + 0x234)) {
        piVar2 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 400))(param_1[0x12]);
        }
      }
    }
  }
  *(undefined1 *)(param_1 + 0x61) = *(undefined1 *)(param_1[0x48] + 0x248);
  return uVar7;
}


