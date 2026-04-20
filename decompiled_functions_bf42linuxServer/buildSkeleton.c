// Original: buildSkeleton
// Cleaned: buildSkeleton
// Address: 0x0826F3D0


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::world::AnimatedBundleTemplate::buildSkeleton(std::string&) */

void __thiscall
dice::ref2::world::AnimatedBundleTemplate::buildSkeleton
          (AnimatedBundleTemplate *this,string *param_1)

{
  FILE *__s;
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_ESI;
  undefined4 *puVar7;
  int local_1dc;
  undefined2 local_1d8;
  ushort local_1d6;
  int local_1d4 [62];
  undefined4 local_dc [4];
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c [23];
  
  *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
       std::string::_Rep::_S_terminal;
  __s = fopen(*(char **)param_1,"wb");
  if (__s != (FILE *)0x0) {
    local_1d4[1] = 1;
    fwrite(local_1d4 + 1,4,1,__s);
    local_1d4[0] = *(int *)(this + 0x168) - *(int *)(this + 0x164) >> 5;
    fwrite(local_1d4,4,1,__s);
    local_1dc = 0;
    if (0 < local_1d4[0]) {
      do {
        sprintf((char *)local_6c,"bone%d",local_1dc,unaff_ESI);
        puVar3 = local_6c;
        do {
          puVar2 = puVar3;
          puVar3 = puVar2 + 1;
          uVar5 = *puVar2 + 0xfefefeff & (*puVar2 ^ 0xffffffff);
          uVar6 = uVar5 & 0x80808080;
        } while (uVar6 == 0);
        if ((uVar5 & 0x8080) == 0) {
          uVar6 = uVar6 >> 0x10;
          puVar3 = (uint *)((int)puVar2 + 6);
        }
        local_1d6 = (((short)puVar3 - (ushort)CARRY1((byte)uVar6,(byte)uVar6)) - (short)local_6c) -
                    2;
        fwrite(&local_1d6,2,1,__s);
        fwrite(local_6c,(uint)local_1d6,1,__s);
        local_1d8 = 0xffff;
        fwrite(&local_1d8,2,1,__s);
        puVar1 = (undefined4 *)
                 (**(code **)(*(int *)this + 0x98))
                           (this,*(undefined4 *)(local_1dc * 0x20 + *(int *)(this + 0x164)));
        puVar7 = local_dc;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar7 = puVar7 + 1;
        }
        local_9c = local_dc[0];
        local_98 = local_cc;
        local_94 = local_bc;
        local_90 = local_ac;
        local_8c = local_dc[1];
        local_88 = local_c8;
        local_84 = local_b8;
        local_80 = local_a8;
        local_7c = local_dc[2];
        local_78 = local_c4;
        local_74 = local_b4;
        local_70 = local_a4;
        fwrite(&local_9c,4,0xc,__s);
        unaff_ESI = local_1dc + 1;
        local_1dc = unaff_ESI;
      } while (unaff_ESI < local_1d4[0]);
    }
    fclose(__s);
  }
  return;
}

