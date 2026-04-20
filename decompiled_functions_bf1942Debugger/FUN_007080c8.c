/*
 * Program: BF1942_r.exe
 * Function: FUN_007080c8
 * Entry: 007080c8
 * Naming: address-based
 */


void FUN_007080c8(int *param_1,int *param_2,int param_3,uint param_4)

{
  byte bVar1;
  float fVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  void *_Dst;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  uint local_8;
  
  uVar8 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  (**(code **)(*param_2 + 0x28))(0,2,0,&local_14,0);
  iVar5 = (**(code **)(*param_2 + 0x34))();
  iVar6 = (**(code **)(*param_2 + 0x30))();
  pvVar9 = local_14;
  local_8 = iVar5 * iVar6 * 4;
  local_c = local_14;
  if (local_8 != 0) {
    do {
      bVar3 = -*(char *)(uVar8 + 3 + (int)pvVar9) - 1;
      *(byte *)(uVar8 + 3 + (int)pvVar9) = bVar3;
      bVar1 = *(byte *)(uVar8 + 1 + (int)pvVar9);
      fVar2 = (float)bVar3 * 0.003921569;
      bVar3 = *(byte *)(uVar8 + 2 + (int)pvVar9);
      if (fVar2 != 0.0) {
        fVar2 = 1.0 / fVar2;
        FUN_006038ce((float)*(byte *)(uVar8 + (int)pvVar9) * 0.003921569 * fVar2 * 255.0,0x437f0000)
        ;
        uVar4 = FUN_00921ea8();
        *(undefined1 *)(uVar8 + (int)pvVar9) = uVar4;
        FUN_006038ce(fVar2 * (float)bVar1 * 0.003921569 * 255.0,0x437f0000);
        uVar4 = FUN_00921ea8();
        *(undefined1 *)(uVar8 + 1 + (int)pvVar9) = uVar4;
        FUN_006038ce(fVar2 * (float)bVar3 * 0.003921569 * 255.0,0x437f0000);
        uVar4 = FUN_00921ea8();
        *(undefined1 *)(uVar8 + 2 + (int)pvVar9) = uVar4;
      }
      uVar8 = uVar8 + 4;
    } while (uVar8 < local_8);
  }
  local_8 = (**(code **)(*param_2 + 0x34))();
  iVar5 = (**(code **)(*param_2 + 0x30))();
  uVar8 = (**(code **)(*param_1 + 0x30))();
  iVar6 = (**(code **)(*param_1 + 0x30))();
  iVar7 = (**(code **)(*param_1 + 0x40))();
  if (local_8 != 0) {
    _Dst = (void *)((uVar8 / param_4) * param_3 * 4 + iVar7);
    param_1 = (int *)local_8;
    pvVar9 = local_c;
    do {
      memcpy(_Dst,pvVar9,iVar5 * 4);
      pvVar9 = (void *)((int)pvVar9 + iVar5 * 4);
      _Dst = (void *)((int)_Dst + iVar6 * 4);
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  (**(code **)(*param_2 + 0x2c))(0);
  return;
}


