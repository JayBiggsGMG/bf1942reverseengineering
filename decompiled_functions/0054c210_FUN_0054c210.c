// Function: FUN_0054c210
// Address: 0054c210


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_0054c210(int param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  char *pcVar11;
  byte bVar12;
  char *pcVar13;
  float fVar14;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var15;
  char *pcVar16;
  uint uStack_c4;
  int iStack_c0;
  int iStack_bc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b8 [20];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a4 [8]
  ;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_9c [120];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  cVar1 = FUN_0054d2f0(param_2);
  if (cVar1 != '\0') {
    uVar3 = (**(code **)(*(int *)(param_1 + -4) + 0x14))();
    cVar1 = FUN_0054d690(param_2,uVar3);
    if (cVar1 != '\0') {
      std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_9c,2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_b8,"ObjectTemplate");
      if (*(int *)(param_1 + 0xa4) != 0) {
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x90);
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 "ObjectTemplate.geometry ");
        pbVar4 = std::operator<<(pbVar4,pbVar5);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
      }
      bVar2 = *(byte *)(param_1 + 0xf4) & 1;
      if ((*(byte *)(param_1 + 0xf4) & 1) != 0) {
        pcVar13 = ".hasMobilePhysics ";
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 abStack_b8);
        pbVar4 = std::operator<<(pbVar4,pcVar13);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar4,(bool)bVar2);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
      }
      if (_DAT_008c41ac < *(float *)(param_1 + 200)) {
        fVar14 = *(float *)(param_1 + 200);
        pcVar13 = ".drag ";
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 abStack_b8);
        pbVar4 = std::operator<<(pbVar4,pcVar13);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar14);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
        if (((*(float *)(param_1 + 0xcc) != _DAT_008c41ac) ||
            (*(float *)(param_1 + 0xd0) != _DAT_008c41ac)) ||
           (*(float *)(param_1 + 0xd4) != _DAT_008c41ac)) {
          pcVar13 = ".dragOffset ";
          p_Var15 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                   abStack_b8);
          std::operator<<(pbVar4,pcVar13);
          pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0041ac70();
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
        }
      }
      if ((*(float *)(param_1 + 0xd8) < _DAT_008c53c8) ||
         (_DAT_008c53c8 < *(float *)(param_1 + 0xd8))) {
        fVar14 = *(float *)(param_1 + 0xd8);
        pcVar13 = ".mass ";
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 abStack_b8);
        pbVar4 = std::operator<<(pbVar4,pcVar13);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar14);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
      }
      if (((*(int *)(param_1 + 0xe8) != 0x3f800000) && (*(int *)(param_1 + 0xec) != 0x3f800000)) &&
         (*(int *)(param_1 + 0xf0) != 0x3f800000)) {
        pcVar13 = ".inertiaModifier ";
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 abStack_b8);
        std::operator<<(pbVar4,pcVar13);
        pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0041ac70();
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
      }
      bVar2 = *(byte *)(param_1 + 0xf4) >> 1;
      bVar12 = bVar2 & 1;
      if ((bVar2 & 1) != 0) {
        pcVar13 = ".hasCollisionPhysics ";
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 abStack_b8);
        pbVar4 = std::operator<<(pbVar4,pcVar13);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar4,(bool)bVar12);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
      }
      bVar2 = *(byte *)(param_1 + 0xf4) >> 2;
      bVar12 = bVar2 & 1;
      if ((bVar2 & 1) != 0) {
        pcVar13 = ".hasResponsePhysics ";
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 abStack_b8);
        pbVar4 = std::operator<<(pbVar4,pcVar13);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar4,(bool)bVar12);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
      }
      bVar2 = *(byte *)(param_1 + 0xf4) >> 6;
      bVar12 = bVar2 & 1;
      if ((bVar2 & 1) != 0) {
        pcVar13 = ".hasDecalEmitter ";
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 abStack_b8);
        pbVar4 = std::operator<<(pbVar4,pcVar13);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar4,(bool)bVar12);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
      }
      cVar1 = *(char *)(param_1 + 0x100);
      if (cVar1 != '\0') {
        pcVar13 = ".hasArmor ";
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 abStack_b8);
        pbVar4 = std::operator<<(pbVar4,pcVar13);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar4,(bool)cVar1);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
        uVar8 = *(uint *)(param_1 + 0x104);
        if (uVar8 != 10) {
          pcVar13 = ".hitpoints ";
          p_Var15 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                   abStack_b8);
          pbVar4 = std::operator<<(pbVar4,pcVar13);
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar8)
          ;
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
        }
        uVar8 = *(uint *)(param_1 + 0x108);
        if (uVar8 != 10) {
          pcVar13 = "maxHitPoints ";
          p_Var15 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                   abStack_b8);
          pbVar4 = std::operator<<(pbVar4,pcVar13);
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar8)
          ;
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
        }
        iVar10 = *(int *)(param_1 + 0x10c);
        if (iVar10 != -1) {
          pcVar13 = ".material ";
          p_Var15 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                   abStack_b8);
          pbVar4 = std::operator<<(pbVar4,pcVar13);
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar4,iVar10);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
        }
        if (*(float *)(param_1 + 0x164) != _DAT_008c41ac) {
          fVar14 = *(float *)(param_1 + 0x164);
          pcVar13 = ".criticalDamage ";
          p_Var15 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                   abStack_b8);
          pbVar4 = std::operator<<(pbVar4,pcVar13);
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar4,fVar14);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
        }
        if (_DAT_008c53cc / DAT_00957640 != *(float *)(param_1 + 0x1a0)) {
          fVar14 = *(float *)(param_1 + 0x1a0);
          pcVar13 = ".hpLostWhileCriticalDamage ";
          p_Var15 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                   abStack_b8);
          pbVar4 = std::operator<<(pbVar4,pcVar13);
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar4,fVar14);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
        }
        iStack_c0 = 0;
        uStack_c4 = 0;
        iStack_bc = 0;
        while( true ) {
          if (*(int *)(param_1 + 0x140) == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = *(int *)(param_1 + 0x144) - *(int *)(param_1 + 0x140) >> 2;
          }
          if (*(int *)(param_1 + 0x120) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = (*(int *)(param_1 + 0x124) - *(int *)(param_1 + 0x120)) / 0x1c;
          }
          if (uVar7 < uVar8) {
            uVar8 = uVar7;
          }
          if (*(int *)(param_1 + 0x130) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = (*(int *)(param_1 + 0x134) - *(int *)(param_1 + 0x130)) / 0xc;
          }
          if (uVar8 <= uVar7) {
            uVar7 = uVar8;
          }
          if (uVar7 <= uStack_c4) break;
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (*(int *)(param_1 + 0x120) + iStack_bc);
          iVar10 = *(int *)(*(int *)(param_1 + 0x140) + uStack_c4 * 4);
          pcVar16 = " ";
          pcVar11 = " ";
          pcVar13 = ".addArmorEffect ";
          pfVar9 = (float *)(*(int *)(param_1 + 0x130) + iStack_c0);
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                   abStack_b8);
          pbVar4 = std::operator<<(pbVar4,pcVar13);
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar4,iVar10);
          pbVar4 = std::operator<<(pbVar4,pcVar11);
          pbVar4 = std::operator<<(pbVar4,pbVar5);
          pbVar4 = std::operator<<(pbVar4,pcVar16);
          cVar1 = '/';
          pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar4,*pfVar9);
          std::operator<<(pbVar6,cVar1);
          cVar1 = '/';
          pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar4,pfVar9[1]);
          std::operator<<(pbVar6,cVar1);
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar4,pfVar9[2]);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,endl_exref);
          uStack_c4 = uStack_c4 + 1;
          iStack_bc = iStack_bc + 0x1c;
          iStack_c0 = iStack_c0 + 0xc;
        }
        if (_DAT_008f8ba8 < *(float *)(param_1 + 0x168)) {
          fVar14 = *(float *)(param_1 + 0x168);
          p_Var15 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                   "ObjectTemplate.sinkInToLandAfterDeathSpeed ");
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar4,fVar14);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
        }
        cVar1 = *(char *)(param_1 + 0x14c);
        if (cVar1 != '\0') {
          p_Var15 = endl_exref;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                   "ObjectTemplate.damageFromWater ");
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar4,(bool)cVar1);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
        }
      }
      if (*(char *)(param_1 + 0xf5) != '\x01') {
        p_Var15 = endl_exref;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                        "ObjectTemplate.grip ");
        pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0054bb10();
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
      }
      if (*(int *)(param_1 + 0xc0) != 0) {
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0xac);
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 "ObjectTemplate.aiTemplate ");
        pbVar4 = std::operator<<(pbVar4,pbVar5);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
      }
      if ((*(byte *)(param_1 + 0xf4) & 0x20) != 0) {
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 "ObjectTemplate.hasDynamicShadows 1");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
      }
      fVar14 = *(float *)(param_1 + 0x16c);
      if (fVar14 != 15.0) {
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 "ObjectTemplate.explosionRadius ");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar14);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
      }
      fVar14 = *(float *)(param_1 + 0x170);
      if (fVar14 != 10.0) {
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 "ObjectTemplate.explosionDamage ");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar14);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
      }
      iVar10 = *(int *)(param_1 + 0x174);
      if (iVar10 != 0xcc) {
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 "ObjectTemplate.explosionMaterial ");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar10);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
      }
      fVar14 = *(float *)(param_1 + 0x178);
      if (fVar14 != 150.0) {
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 "ObjectTemplate.explosionForce ");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar14);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
      }
      fVar14 = *(float *)(param_1 + 0x17c);
      if (fVar14 != 1.0) {
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 "ObjectTemplate.explosionForceMod ");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar14);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
      }
      fVar14 = *(float *)(param_1 + 0x180);
      if (fVar14 != 300.0) {
        p_Var15 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_9c,
                                 "ObjectTemplate.explosionForceMax ");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar14);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var15);
      }
      std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
                (abStack_9c);
      iVar10 = *param_2;
      uVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              length(abStack_1c);
      pcVar13 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(abStack_1c);
      uVar8 = (**(code **)(iVar10 + 0x10))(pcVar13,uVar8);
      uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              length(abStack_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &iStack_c0);
      std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      _vbase_destructor_(abStack_a4);
      return uVar8 == uVar7;
    }
  }
  return false;
}


