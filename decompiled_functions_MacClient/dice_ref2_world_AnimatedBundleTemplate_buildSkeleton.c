/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundleTemplate::buildSkeleton
 * Entry: 000c9e80
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::world::AnimatedBundleTemplate::buildSkeleton(std::string&) */

int __thiscall
dice::ref2::world::AnimatedBundleTemplate::buildSkeleton
          (AnimatedBundleTemplate *this,string *param_1)

{
  string *psVar1;
  FILE *pFVar2;
  size_t sVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ushort local_f0 [2];
  undefined4 local_ec;
  int local_e8 [2];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  char acStack_70 [112];
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    psVar1 = param_1 + 1;
  }
  else {
    psVar1 = *(string **)(param_1 + 8);
  }
  pFVar2 = _fopen((char *)psVar1,"wb");
  iVar5 = 0;
  if (pFVar2 != (FILE *)0x0) {
    local_ec = 1;
    _fwrite_swap_int(&local_ec,4,1,pFVar2);
    local_e8[0] = *(int *)(this + 0x1b0);
    _fwrite_swap_int(local_e8,4,1,pFVar2);
    iVar5 = 0;
    for (lVar6 = 0; (int)lVar6 < local_e8[0]; lVar6 = lVar6 + 1) {
      _sprintf(acStack_70,"bone%d",lVar6);
      sVar3 = _strlen(acStack_70);
      local_f0[0] = (short)sVar3 + 1;
      _fwrite_swap_ushort(local_f0,2,1,pFVar2);
      _fwrite(acStack_70,(uint)local_f0[0],1,pFVar2);
      local_f0[1] = 0xffff;
      _fwrite_swap_ushort(local_f0 + 1,2,1,pFVar2);
      puVar4 = (undefined8 *)
               (**(code **)(*(int *)this + 0xb0))
                         (this,*(undefined4 *)(*(int *)(this + 0x1ac) + iVar5));
      uVar7 = *puVar4;
      uVar8 = puVar4[2];
      uVar9 = puVar4[4];
      uVar10 = puVar4[6];
      local_b0._0_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
      local_a0._0_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
      local_90._0_4_ = (undefined4)((ulonglong)uVar9 >> 0x20);
      local_80._0_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
      local_b0._4_4_ = (undefined4)uVar7;
      local_a0._4_4_ = (undefined4)uVar8;
      local_90._4_4_ = (undefined4)uVar9;
      local_80._4_4_ = (undefined4)uVar10;
      local_a8._0_4_ = (undefined4)((ulonglong)puVar4[1] >> 0x20);
      local_98._0_4_ = (undefined4)((ulonglong)puVar4[3] >> 0x20);
      local_88._0_4_ = (undefined4)((ulonglong)puVar4[5] >> 0x20);
      local_78._0_4_ = (undefined4)((ulonglong)puVar4[7] >> 0x20);
      local_e0 = local_b0._0_4_;
      local_dc = local_a0._0_4_;
      local_d8 = local_90._0_4_;
      local_d4 = local_80._0_4_;
      local_d0 = local_b0._4_4_;
      local_cc = local_a0._4_4_;
      local_c8 = local_90._4_4_;
      local_c4 = local_80._4_4_;
      local_c0 = local_a8._0_4_;
      local_bc = local_98._0_4_;
      local_b8 = local_88._0_4_;
      local_b4 = local_78._0_4_;
      local_b0 = uVar7;
      local_a8 = puVar4[1];
      local_a0 = uVar8;
      local_98 = puVar4[3];
      local_90 = uVar9;
      local_88 = puVar4[5];
      local_80 = uVar10;
      local_78 = puVar4[7];
      _fwrite_swap_uint_array(&local_e0,4,0xc,pFVar2);
      iVar5 = iVar5 + 0x20;
    }
    iVar5 = _fclose(pFVar2);
  }
  return iVar5;
}


