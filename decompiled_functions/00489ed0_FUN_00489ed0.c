// Function: FUN_00489ed0
// Address: 00489ed0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00489ed0(int param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  float10 fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined1 auStack_c [12];
  
  piVar2 = (int *)FUN_008373b0();
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x38))();
    if (iVar3 != 0) {
      (**(code **)(*piVar2 + 0x38))();
      piVar4 = (int *)FUN_00508de0();
      iVar3 = 0;
      if (piVar4 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar4 + 8))(DAT_008dcbe8);
      }
      if (*(int **)(iVar3 + 0x60) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0x60) + 0x38))();
      }
    }
    piVar4 = (int *)piVar2[0x25];
    fVar9 = (float10)(**(code **)(*piVar4 + 0x18))();
    fVar1 = (float10)_DAT_008c4220;
    fVar10 = (float10)(**(code **)(*piVar4 + 0x3c))();
    puVar8 = *(undefined4 **)(param_1 + 0x5b0);
    if (puVar8 != *(undefined4 **)(param_1 + 0x5b4)) {
      do {
        uVar6 = *puVar8;
        fVar11 = (float10)FUN_00489cb0(uVar6,(float)((float10)(float)(fVar9 * fVar1) / fVar10),
                                       piVar2,param_3,auStack_c,param_4,param_4 * param_4);
        if ((float10)_DAT_008c41ac < fVar11) {
          FUN_00498ce0(uVar6,(float)fVar11,0);
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != *(undefined4 **)(param_1 + 0x5b4));
    }
    iVar3 = (**(code **)(*DAT_0097d76c + 0x2c))();
    puVar8 = *(undefined4 **)(iVar3 + 4);
    if (puVar8 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)*puVar8;
    }
    if (puVar7 != puVar8) {
      do {
        piVar4 = (int *)puVar7[2];
        if (((*(char *)((int)piVar4 + 0xa9) != '\0') && (piVar4 != piVar2)) &&
           ((piVar4[0x2b] == piVar2[0x2b] || ((char)piVar4[0x5c] != '\0')))) {
          iVar5 = (**(code **)(*piVar4 + 0x38))();
          iVar5 = *(int *)(iVar5 + 0x68);
          if (*(char *)(iVar5 + 0xc) != '\0') {
            if (*(float *)(iVar5 + 0x10) < _DAT_008c41ac ==
                (*(float *)(iVar5 + 0x10) == _DAT_008c41ac)) {
              uVar6 = (**(code **)(*DAT_009a9390 + 0x28))(*(undefined2 *)(iVar5 + 4));
              FUN_00498ce0(uVar6,0x3cf5c28f,1);
            }
          }
        }
        puVar7 = (undefined4 *)*puVar7;
      } while (puVar7 != *(undefined4 **)(iVar3 + 4));
    }
    return 1;
  }
  return 0;
}


