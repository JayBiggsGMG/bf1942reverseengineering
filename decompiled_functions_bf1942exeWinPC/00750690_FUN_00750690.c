// Function: FUN_00750690
// Address: 00750690


void __fastcall FUN_00750690(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint *puStack_8;
  
  *param_1 = &PTR_LAB_00936d60;
  iVar7 = 0;
  iVar5 = (**(code **)(*DAT_00a89778 + 0x38))();
  if (iVar5 != -1 && -1 < iVar5 + 1) {
    puStack_8 = param_1 + 0xb;
    do {
      uVar3 = *puStack_8;
      if ((uVar3 != 0xffffffff) && ((uVar3 & 0xffff) != 0)) {
        iVar5 = *DAT_00a786f0;
        piVar1 = (int *)(iVar5 + -8 + (uVar3 & 0xffff) * 8);
        sVar6 = (short)(uVar3 >> 0x10);
        if ((*(short *)((int)piVar1 + 6) == sVar6) &&
           (puVar4 = (undefined4 *)*piVar1, puVar4 != (undefined4 *)0x0)) {
          uVar8 = uVar3 & 0xffff;
          if ((uVar8 != 0) &&
             (puVar2 = (undefined4 *)(iVar5 + -8 + uVar8 * 8), *(short *)((int)puVar2 + 6) == sVar6)
             ) {
            *(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + 1;
            *puVar2 = 0;
            *(undefined2 *)(puVar2 + 1) = 0;
            if (*(int *)(iVar5 + 0x7fffc) == 0) {
              *(uint *)(iVar5 + 0x7fff8) = uVar8;
            }
            else {
              *(short *)(iVar5 + -4 + *(int *)(iVar5 + 0x7fffc) * 8) = (short)uVar3;
            }
            *(uint *)(iVar5 + 0x7fffc) = uVar8;
          }
          (**(code **)*puVar4)(1);
        }
      }
      puStack_8 = puStack_8 + 1;
      iVar7 = iVar7 + 1;
      iVar5 = (**(code **)(*DAT_00a89778 + 0x38))();
    } while (iVar7 < iVar5 + 1);
  }
  FUN_007a4d70();
  return;
}


