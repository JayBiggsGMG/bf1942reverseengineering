/*
 * Program: BF1942_r.exe
 * Function: FUN_005c3dcd
 * Entry: 005c3dcd
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_005c3dcd(int *param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  uint uVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  byte bVar11;
  float fVar12;
  char *pcVar13;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  uint local_8;
  
  cVar1 = FUN_005c4fa3(param_1);
  if (cVar1 != '\0') {
    uVar3 = (**(code **)(*(int *)(in_ECX + -4) + 0x14))();
    cVar1 = FUN_005c54fc(param_1,uVar3);
    if (cVar1 != '\0') {
      std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_ac,2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"ObjectTemplate");
      if (*(int *)(in_ECX + 0xa4) != 0) {
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x90);
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 "ObjectTemplate.geometry ");
        pbVar4 = std::operator<<(pbVar4,pbVar7);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
      }
      bVar2 = *(byte *)(in_ECX + 0xf4) & 1;
      if ((*(byte *)(in_ECX + 0xf4) & 1) != 0) {
        pcVar10 = ".hasMobilePhysics ";
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 local_2c);
        pbVar4 = std::operator<<(pbVar4,pcVar10);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar4,(bool)bVar2);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
      }
      if (0.0 < *(float *)(in_ECX + 200)) {
        fVar12 = *(float *)(in_ECX + 200);
        pcVar10 = ".drag ";
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 local_2c);
        pbVar4 = std::operator<<(pbVar4,pcVar10);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
        if (((*(float *)(in_ECX + 0xcc) != 0.0) || (*(float *)(in_ECX + 0xd0) != 0.0)) ||
           (*(float *)(in_ECX + 0xd4) != 0.0)) {
          pcVar10 = ".dragOffset ";
          p_Var14 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                   local_2c);
          std::operator<<(pbVar4,pcVar10);
          pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
        }
      }
      if ((*(float *)(in_ECX + 0xd8) < 1.0) || (1.0 < *(float *)(in_ECX + 0xd8))) {
        fVar12 = *(float *)(in_ECX + 0xd8);
        pcVar10 = ".mass ";
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 local_2c);
        pbVar4 = std::operator<<(pbVar4,pcVar10);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
      }
      if (((*(float *)(in_ECX + 0xe8) != 1.0) && (*(float *)(in_ECX + 0xec) != 1.0)) &&
         (*(float *)(in_ECX + 0xf0) != 1.0)) {
        pcVar10 = ".inertiaModifier ";
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 local_2c);
        std::operator<<(pbVar4,pcVar10);
        pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
      }
      bVar2 = *(byte *)(in_ECX + 0xf4) >> 1;
      bVar11 = bVar2 & 1;
      if ((bVar2 & 1) != 0) {
        pcVar10 = ".hasCollisionPhysics ";
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 local_2c);
        pbVar4 = std::operator<<(pbVar4,pcVar10);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar4,(bool)bVar11);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
      }
      bVar2 = *(byte *)(in_ECX + 0xf4) >> 2;
      bVar11 = bVar2 & 1;
      if ((bVar2 & 1) != 0) {
        pcVar10 = ".hasResponsePhysics ";
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 local_2c);
        pbVar4 = std::operator<<(pbVar4,pcVar10);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar4,(bool)bVar11);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
      }
      bVar2 = *(byte *)(in_ECX + 0xf4) >> 6;
      bVar11 = bVar2 & 1;
      if ((bVar2 & 1) != 0) {
        pcVar10 = ".hasDecalEmitter ";
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 local_2c);
        pbVar4 = std::operator<<(pbVar4,pcVar10);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar4,(bool)bVar11);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
      }
      cVar1 = *(char *)(in_ECX + 0x100);
      if (cVar1 != '\0') {
        pcVar10 = ".hasArmor ";
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 local_2c);
        pbVar4 = std::operator<<(pbVar4,pcVar10);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar4,(bool)cVar1);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
        uVar5 = *(uint *)(in_ECX + 0x104);
        if (uVar5 != 10) {
          pcVar10 = ".hitpoints ";
          p_Var14 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                   local_2c);
          pbVar4 = std::operator<<(pbVar4,pcVar10);
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar5)
          ;
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
        }
        uVar5 = *(uint *)(in_ECX + 0x108);
        if (uVar5 != 10) {
          pcVar10 = "maxHitPoints ";
          p_Var14 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                   local_2c);
          pbVar4 = std::operator<<(pbVar4,pcVar10);
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar5)
          ;
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
        }
        iVar8 = *(int *)(in_ECX + 0x10c);
        if (iVar8 != -1) {
          pcVar10 = ".material ";
          p_Var14 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                   local_2c);
          pbVar4 = std::operator<<(pbVar4,pcVar10);
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar8)
          ;
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
        }
        if (*(float *)(in_ECX + 0x164) != 0.0) {
          fVar12 = *(float *)(in_ECX + 0x164);
          pcVar10 = ".criticalDamage ";
          p_Var14 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                   local_2c);
          pbVar4 = std::operator<<(pbVar4,pcVar10);
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar4,fVar12);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
        }
        if (0.1 / _DAT_00bfbcc4 != *(float *)(in_ECX + 0x1a0)) {
          fVar12 = *(float *)(in_ECX + 0x1a0);
          pcVar10 = ".hpLostWhileCriticalDamage ";
          p_Var14 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                   local_2c);
          pbVar4 = std::operator<<(pbVar4,pcVar10);
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar4,fVar12);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
        }
        local_8 = 0;
        local_c = 0;
        local_10 = 0;
        while( true ) {
          uVar5 = thunk_FUN_0047360f();
          uVar6 = thunk_FUN_004284dc();
          if (uVar6 < uVar5) {
            uVar5 = uVar6;
          }
          uVar6 = FUN_00574c54();
          if (uVar5 <= uVar6) {
            uVar6 = uVar5;
          }
          if (uVar6 <= local_8) break;
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (*(int *)(in_ECX + 0x120) + local_c);
          pcVar13 = " ";
          pcVar9 = " ";
          iVar8 = *(int *)(*(int *)(in_ECX + 0x140) + local_8 * 4);
          pcVar10 = ".addArmorEffect ";
          p_Var14 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                   local_2c);
          pbVar4 = std::operator<<(pbVar4,pcVar10);
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar8)
          ;
          pbVar4 = std::operator<<(pbVar4,pcVar9);
          pbVar4 = std::operator<<(pbVar4,pbVar7);
          std::operator<<(pbVar4,pcVar13);
          pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
          local_8 = local_8 + 1;
          local_10 = local_10 + 0xc;
          local_c = local_c + 0x1c;
        }
        if (0.0001 < *(float *)(in_ECX + 0x168)) {
          fVar12 = *(float *)(in_ECX + 0x168);
          p_Var14 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                   "ObjectTemplate.sinkInToLandAfterDeathSpeed ");
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar4,fVar12);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
        }
        cVar1 = *(char *)(in_ECX + 0x14c);
        if (cVar1 != '\0') {
          p_Var14 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                   "ObjectTemplate.damageFromWater ");
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar4,(bool)cVar1);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
        }
      }
      if (*(char *)(in_ECX + 0xf5) != '\x01') {
        p_Var14 = endl_exref;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                        "ObjectTemplate.grip ");
        pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005c3677();
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
      }
      if (*(int *)(in_ECX + 0xc0) != 0) {
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0xac);
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 "ObjectTemplate.aiTemplate ");
        pbVar4 = std::operator<<(pbVar4,pbVar7);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
      }
      if ((*(byte *)(in_ECX + 0xf4) & 0x20) != 0) {
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 "ObjectTemplate.hasDynamicShadows 1");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
      }
      if (*(float *)(in_ECX + 0x16c) != 15.0) {
        fVar12 = *(float *)(in_ECX + 0x16c);
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 "ObjectTemplate.explosionRadius ");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
      }
      if (*(float *)(in_ECX + 0x170) != 10.0) {
        fVar12 = *(float *)(in_ECX + 0x170);
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 "ObjectTemplate.explosionDamage ");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
      }
      iVar8 = *(int *)(in_ECX + 0x174);
      if (iVar8 != 0xcc) {
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 "ObjectTemplate.explosionMaterial ");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar8);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
      }
      if (*(float *)(in_ECX + 0x178) != 150.0) {
        fVar12 = *(float *)(in_ECX + 0x178);
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 "ObjectTemplate.explosionForce ");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
      }
      if (*(float *)(in_ECX + 0x17c) != 1.0) {
        fVar12 = *(float *)(in_ECX + 0x17c);
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 "ObjectTemplate.explosionForceMod ");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
      }
      if (*(float *)(in_ECX + 0x180) != 300.0) {
        fVar12 = *(float *)(in_ECX + 0x180);
        p_Var14 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_ac,
                                 "ObjectTemplate.explosionForceMax ");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var14);
      }
      std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
                (local_ac);
      iVar8 = *param_1;
      uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              length(local_c8);
      pcVar10 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(local_c8);
      uVar5 = (**(code **)(iVar8 + 0x10))(pcVar10,uVar5);
      uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              length(local_c8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      _vbase_destructor_(local_ac);
      return uVar5 == uVar6;
    }
  }
  return false;
}


