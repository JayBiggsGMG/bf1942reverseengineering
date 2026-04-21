// Function: FUN_00441b70
// Address: 00441b70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00441b70(int param_1,float param_2)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if ((DAT_0097d76c != (int *)0x0) &&
     (*(float *)(param_1 + 0x1c) = param_2 + *(float *)(param_1 + 0x1c),
     *(char *)(param_1 + 0x18) != '\0')) {
    iVar3 = (**(code **)(*DAT_0097d76c + 0x2c))();
    puVar1 = *(undefined4 **)(iVar3 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)*puVar1;
    }
    if (puVar6 != puVar1) {
      do {
        iVar4 = FUN_00406a20();
        iVar5 = (**(code **)(*DAT_0097d76c + 0x20))();
        if (iVar4 != iVar5) {
          fVar2 = *(float *)(iVar4 + 0x1c4) -
                  (*(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0x1c));
          if (fVar2 < _DAT_008c41ac) {
            fVar2 = _DAT_008c41ac;
          }
          *(float *)(iVar4 + 0x1c4) = fVar2;
          fVar2 = *(float *)(iVar4 + 0x1c8) - *(float *)(param_1 + 0x1c) * _DAT_008c53cc;
          if (fVar2 < _DAT_008c41ac) {
            fVar2 = _DAT_008c41ac;
          }
          *(float *)(iVar4 + 0x1c8) = fVar2;
        }
        puVar6 = (undefined4 *)*puVar6;
      } while (puVar6 != *(undefined4 **)(iVar3 + 4));
    }
    FUN_004417f0();
    *(undefined1 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}


