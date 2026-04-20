/*
 * Program: BF1942_r.exe
 * Function: FUN_006def14
 * Entry: 006def14
 * Naming: address-based
 */


void FUN_006def14(undefined4 param_1,undefined4 param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  
  uVar8 = *(uint *)(in_ECX + 0x24);
  uVar5 = FUN_00921ea8();
  uVar5 = uVar5 & uVar8;
  uVar6 = FUN_00921ea8();
  param_1 = 0;
  uVar6 = uVar6 & uVar8;
  uVar3 = (ushort)(0.0 < param_4) << 8 | (ushort)NAN(param_4) << 10;
  if ((float)(int)uVar5 + param_3 <= (float)*(int *)(in_ECX + 0x18)) {
    while ((POPCOUNT((char)(uVar3 >> 8)) & 1U) != 0) {
      param_2 = 0;
      puVar10 = (undefined2 *)
                (*(int *)(in_ECX + 0x28) +
                (((param_1 + uVar6 & *(uint *)(in_ECX + 0x24)) <<
                 ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) + uVar5) * 2);
      if (0.0 < param_3) {
        uVar4 = FUN_00921ea8();
        do {
          *puVar10 = uVar4;
          puVar10 = puVar10 + 1;
          param_2 = param_2 + 1;
        } while ((float)(int)param_2 < param_3);
      }
      param_1 = param_1 + 1;
      uVar3 = (ushort)((float)param_1 < param_4) << 8 |
              (ushort)(NAN((float)param_1) || NAN(param_4)) << 10;
    }
  }
  else {
    param_2 = uVar6;
    if (0.0 < param_4) {
      do {
        uVar8 = *(uint *)(in_ECX + 0x24);
        uVar1 = *(undefined4 *)(in_ECX + 0x20);
        uVar6 = *(int *)(in_ECX + 0x18) - uVar5;
        iVar2 = *(int *)(in_ECX + 0x28);
        if (0 < (int)uVar6) {
          uVar4 = FUN_00921ea8();
          puVar9 = (undefined4 *)(iVar2 + (((param_2 & uVar8) << ((byte)uVar1 & 0x1f)) + uVar5) * 2)
          ;
          for (uVar7 = uVar6 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar9 = CONCAT22(uVar4,uVar4);
            puVar9 = puVar9 + 1;
          }
          for (uVar8 = (uint)((uVar6 & 1) != 0); uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined2 *)puVar9 = uVar4;
            puVar9 = (undefined4 *)((int)puVar9 + 2);
          }
        }
        uVar6 = FUN_00921ea8();
        uVar1 = *(undefined4 *)(in_ECX + 0x20);
        uVar8 = *(uint *)(in_ECX + 0x24);
        iVar2 = *(int *)(in_ECX + 0x28);
        if (0 < (int)uVar6) {
          uVar4 = FUN_00921ea8();
          puVar9 = (undefined4 *)(iVar2 + ((param_2 & uVar8) << ((byte)uVar1 & 0x1f)) * 2);
          for (uVar7 = uVar6 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar9 = CONCAT22(uVar4,uVar4);
            puVar9 = puVar9 + 1;
          }
          for (uVar8 = (uint)((uVar6 & 1) != 0); uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined2 *)puVar9 = uVar4;
            puVar9 = (undefined4 *)((int)puVar9 + 2);
          }
        }
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
      } while ((float)param_1 < param_4);
    }
  }
  return;
}


