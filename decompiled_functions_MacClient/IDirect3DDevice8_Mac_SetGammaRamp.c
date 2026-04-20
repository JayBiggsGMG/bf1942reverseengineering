/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetGammaRamp
 * Entry: 00018018
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetGammaRamp(unsigned long, _D3DGAMMARAMP const*) */

void __thiscall
IDirect3DDevice8_Mac::SetGammaRamp(IDirect3DDevice8_Mac *this,ulong param_1,_D3DGAMMARAMP *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  _D3DGAMMARAMP *p_Var8;
  float *pfVar9;
  longlong lVar10;
  float local_c10 [256];
  undefined1 local_810 [1024];
  undefined1 local_410 [1024];
  undefined4 local_10;
  uint uStack_c;
  undefined4 local_8;
  uint uStack_4;
  
  local_10 = 0x43300000;
  local_8 = 0x43300000;
  lVar10 = 0x20;
  pfVar9 = local_c10;
  do {
    uVar1 = *(ushort *)(param_2 + 0x200);
    uVar2 = *(ushort *)(param_2 + 0x400);
    uVar3 = *(ushort *)(param_2 + 2);
    uVar4 = *(ushort *)(param_2 + 0x202);
    uVar5 = *(ushort *)(param_2 + 0x402);
    *pfVar9 = (float)((double)CONCAT44(0x43300000,(int)(uint)*(ushort *)param_2 >> 8 ^ 0x80000000) -
                     4503601774854144.0) * 0.00390625;
    uVar6 = *(ushort *)(param_2 + 4);
    pfVar9[0x100] =
         (float)((double)CONCAT44(0x43300000,(int)(uint)uVar1 >> 8 ^ 0x80000000) -
                4503601774854144.0) * 0.00390625;
    uVar1 = *(ushort *)(param_2 + 0x204);
    uVar7 = *(ushort *)(param_2 + 0x404);
    pfVar9[0x200] =
         (float)((double)CONCAT44(0x43300000,(int)(uint)uVar2 >> 8 ^ 0x80000000) -
                4503601774854144.0) * 0.00390625;
    pfVar9[1] = (float)((double)CONCAT44(0x43300000,(int)(uint)uVar3 >> 8 ^ 0x80000000) -
                       4503601774854144.0) * 0.00390625;
    pfVar9[0x101] =
         (float)((double)CONCAT44(0x43300000,(int)(uint)uVar4 >> 8 ^ 0x80000000) -
                4503601774854144.0) * 0.00390625;
    pfVar9[0x201] =
         (float)((double)CONCAT44(0x43300000,(int)(uint)uVar5 >> 8 ^ 0x80000000) -
                4503601774854144.0) * 0.00390625;
    pfVar9[2] = (float)((double)CONCAT44(0x43300000,(int)(uint)uVar6 >> 8 ^ 0x80000000) -
                       4503601774854144.0) * 0.00390625;
    pfVar9[0x102] =
         (float)((double)CONCAT44(0x43300000,(int)(uint)uVar1 >> 8 ^ 0x80000000) -
                4503601774854144.0) * 0.00390625;
    pfVar9[0x202] =
         (float)((double)CONCAT44(0x43300000,(int)(uint)uVar7 >> 8 ^ 0x80000000) -
                4503601774854144.0) * 0.00390625;
    uVar1 = *(ushort *)(param_2 + 0x206);
    uVar2 = *(ushort *)(param_2 + 0x406);
    uVar3 = *(ushort *)(param_2 + 8);
    uVar4 = *(ushort *)(param_2 + 0x208);
    uVar5 = *(ushort *)(param_2 + 0x408);
    pfVar9[3] = (float)((double)CONCAT44(0x43300000,
                                         (int)(uint)*(ushort *)(param_2 + 6) >> 8 ^ 0x80000000) -
                       4503601774854144.0) * 0.00390625;
    uVar6 = *(ushort *)(param_2 + 10);
    pfVar9[0x103] =
         (float)((double)CONCAT44(0x43300000,(int)(uint)uVar1 >> 8 ^ 0x80000000) -
                4503601774854144.0) * 0.00390625;
    uVar1 = *(ushort *)(param_2 + 0x20a);
    uVar7 = *(ushort *)(param_2 + 0x40a);
    pfVar9[0x203] =
         (float)((double)CONCAT44(0x43300000,(int)(uint)uVar2 >> 8 ^ 0x80000000) -
                4503601774854144.0) * 0.00390625;
    pfVar9[4] = (float)((double)CONCAT44(0x43300000,(int)(uint)uVar3 >> 8 ^ 0x80000000) -
                       4503601774854144.0) * 0.00390625;
    pfVar9[0x104] =
         (float)((double)CONCAT44(0x43300000,(int)(uint)uVar4 >> 8 ^ 0x80000000) -
                4503601774854144.0) * 0.00390625;
    pfVar9[0x204] =
         (float)((double)CONCAT44(0x43300000,(int)(uint)uVar5 >> 8 ^ 0x80000000) -
                4503601774854144.0) * 0.00390625;
    pfVar9[5] = (float)((double)CONCAT44(0x43300000,(int)(uint)uVar6 >> 8 ^ 0x80000000) -
                       4503601774854144.0) * 0.00390625;
    pfVar9[0x105] =
         (float)((double)CONCAT44(0x43300000,(int)(uint)uVar1 >> 8 ^ 0x80000000) -
                4503601774854144.0) * 0.00390625;
    pfVar9[0x205] =
         (float)((double)CONCAT44(0x43300000,(int)(uint)uVar7 >> 8 ^ 0x80000000) -
                4503601774854144.0) * 0.00390625;
    p_Var8 = param_2 + 0xc;
    uVar1 = *(ushort *)(param_2 + 0x20c);
    uVar2 = *(ushort *)(param_2 + 0x40c);
    uVar3 = *(ushort *)(param_2 + 0xe);
    uStack_c = (int)(uint)*(ushort *)(param_2 + 0x20e) >> 8 ^ 0x80000000;
    uStack_4 = (int)(uint)*(ushort *)(param_2 + 0x40e) >> 8 ^ 0x80000000;
    param_2 = param_2 + 0x10;
    pfVar9[6] = (float)((double)CONCAT44(0x43300000,(int)(uint)*(ushort *)p_Var8 >> 8 ^ 0x80000000)
                       - 4503601774854144.0) * 0.00390625;
    pfVar9[0x106] =
         (float)((double)CONCAT44(0x43300000,(int)(uint)uVar1 >> 8 ^ 0x80000000) -
                4503601774854144.0) * 0.00390625;
    pfVar9[0x206] =
         (float)((double)CONCAT44(0x43300000,(int)(uint)uVar2 >> 8 ^ 0x80000000) -
                4503601774854144.0) * 0.00390625;
    pfVar9[7] = (float)((double)CONCAT44(0x43300000,(int)(uint)uVar3 >> 8 ^ 0x80000000) -
                       4503601774854144.0) * 0.00390625;
    pfVar9[0x107] = (float)((double)CONCAT44(0x43300000,uStack_c) - 4503601774854144.0) * 0.00390625
    ;
    pfVar9[0x207] = (float)((double)CONCAT44(0x43300000,uStack_4) - 4503601774854144.0) * 0.00390625
    ;
    pfVar9 = pfVar9 + 8;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  _CGSetDisplayTransferByTable(0,0x100,local_c10,local_810,local_410);
  return;
}


