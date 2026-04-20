/*
 * Program: BF1942_r.exe
 * Function: FUN_005b1571
 * Entry: 005b1571
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_005b1571(int *param_1)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  float fVar7;
  float fVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  char *pcVar10;
  char *pcVar11;
  float fVar12;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [128]
  ;
  int local_8;
  
  cVar1 = FUN_005c80a7(param_1);
  uVar3 = 0;
  if (cVar1 != '\0') {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,2);
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x2d8);
    bVar2 = std::operator!=(pbVar9,"");
    if (bVar2) {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.projectileTemplate ");
      pbVar4 = std::operator<<(pbVar4,pbVar9);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
      p_Var13 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                      "ObjectTemplate.projectilePosition ");
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
      for (iVar6 = *(int *)(in_ECX + 0x374); iVar6 != *(int *)(in_ECX + 0x378); iVar6 = iVar6 + 0xc)
      {
        p_Var13 = endl_exref;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                        "ObjectTemplate.addProjectilePosition ");
        pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
      }
    }
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x310);
    bVar2 = std::operator!=(pbVar9,"");
    if (bVar2) {
      pcVar11 = " ";
      local_8 = in_ECX + 0x3b0;
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.setTracerTemplate ");
      pbVar4 = std::operator<<(pbVar4,pbVar9);
      std::operator<<(pbVar4,pcVar11);
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0059115c();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x348);
    bVar2 = std::operator!=(pbVar9,"");
    if (bVar2) {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.visibleBarrelTemplate ");
      pbVar4 = std::operator<<(pbVar4,pbVar9);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    iVar6 = *(int *)(in_ECX + 0x390);
    p_Var13 = endl_exref;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                             "ObjectTemplate.magSize ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar6);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    iVar6 = *(int *)(in_ECX + 0x39c);
    p_Var13 = endl_exref;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                             "ObjectTemplate.numOfMag ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar6);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    fVar12 = *(float *)(in_ECX + 0x4e0);
    p_Var13 = endl_exref;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                             "ObjectTemplate.velocity ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    iVar6 = *(int *)(in_ECX + 0x3fc);
    if (iVar6 != 0) {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.GUIIndex ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar6);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(float *)(in_ECX + 0x2c8) != 0.0) {
      fVar12 = *(float *)(in_ECX + 0x2c8);
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.hideDuringFireTime ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    cVar1 = *(char *)(in_ECX + 0x3ca);
    if (cVar1 != '\0') {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.autoReload ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar4,(bool)cVar1);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    iVar6 = *(int *)(in_ECX + 0x398);
    if (iVar6 != 0) {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.magType ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar6);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    iVar6 = *(int *)(in_ECX + 0x3a0);
    if (iVar6 != 0) {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.ammoType ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar6);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(float *)(in_ECX + 0x3a4) != 1.0) {
      fVar12 = *(float *)(in_ECX + 0x3a4);
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.reloadtime ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if ((*(float *)(in_ECX + 0x2cc) != 0.0) && (*(char *)(in_ECX + 0x528) != '\0')) {
      fVar12 = *(float *)(in_ECX + 0x2cc);
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.recoilSpeed ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if ((*(float *)(in_ECX + 0x2d0) != 1.0) && (*(char *)(in_ECX + 0x528) != '\0')) {
      fVar12 = *(float *)(in_ECX + 0x2d0);
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.recoilSize ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(float *)(in_ECX + 0x3a8) != 10.0) {
      fVar12 = *(float *)(in_ECX + 0x3a8);
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.roundOfFire ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(float *)(in_ECX + 0x4e4) != 0.0) {
      fVar12 = *(float *)(in_ECX + 0x4e4);
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.fireingForce ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(int *)(in_ECX + 0x4cc) != 8) {
      p_Var13 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                      "ObjectTemplate.setInputFire ");
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005ce0b1();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(int *)(in_ECX + 0x4d0) != 0x18) {
      p_Var13 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                      "ObjectTemplate.setInputReload ");
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005ce0b1();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(char *)(in_ECX + 0x3cd) != '\0') {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.autoFire 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(float *)(in_ECX + 0x3d8) != -1.0) {
      fVar12 = *(float *)(in_ECX + 0x3d8);
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.zoomFov ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(float *)(in_ECX + 0x3dc) != -1.0) {
      fVar12 = *(float *)(in_ECX + 0x3dc);
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.SoldierZoomFov ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (((*(float *)(in_ECX + 0x3e0) != 0.0) || (*(float *)(in_ECX + 0x3e4) != 0.0)) ||
       (*(float *)(in_ECX + 1000) != 0.0)) {
      p_Var13 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                      "ObjectTemplate.soldierZoomPosition ");
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (((*(float *)(in_ECX + 0x3ec) != 0.0) || (*(float *)(in_ECX + 0x3f0) != 0.0)) ||
       (*(float *)(in_ECX + 0x3f4) != 0.0)) {
      p_Var13 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                      "ObjectTemplate.soldierCameraPosition ");
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(char *)(in_ECX + 0x3d4) != '\0') {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.useScope 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(float *)(in_ECX + 0x3d0) != 0.0) {
      fVar12 = *(float *)(in_ECX + 0x3d0);
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.UnZoomBetweenFireTime ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(char *)(in_ECX + 0x3cc) != '\0') {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.fireInCameraDof 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (((*(float *)(in_ECX + 0x4d4) != 0.0) || (*(float *)(in_ECX + 0x4d8) != 0.0)) ||
       (*(float *)(in_ECX + 0x4dc) != 0.0)) {
      p_Var13 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                      "ObjectTemplate.rotationalSpeed ");
      pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(char *)(in_ECX + 0x3cb) != '\0') {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.selfDestroy 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(float *)(in_ECX + 0x2c4) != 0.0) {
      fVar12 = *(float *)(in_ECX + 0x2c4);
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.fireDelay ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(float *)(in_ECX + 0x4f8) != 0.0) {
      fVar12 = *(float *)(in_ECX + 0x4f8);
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.heatAddWhenFire ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(float *)(in_ECX + 0x4fc) != 0.0) {
      fVar12 = _DAT_00bfbcc4 * *(float *)(in_ECX + 0x4fc);
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.coolDownPerSec ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(char *)(in_ECX + 0x3c8) != '\0') {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.fireOnce 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(char *)(in_ECX + 0x3c9) != '\0') {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.altFireOnce 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(float *)(in_ECX + 0x3ac) != 0.0) {
      fVar12 = *(float *)(in_ECX + 0x3ac);
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.delayToUse ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(char *)(in_ECX + 0x3f8) == '\0') {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.addRootSpeed 0");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(float *)(in_ECX + 0x4f4) != 0.0) {
      fVar12 = *(float *)(in_ECX + 0x4f4);
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.setMinDev ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (((*(float *)(in_ECX + 0x4f0) != 0.0) || (*(float *)(in_ECX + 0x4e8) != 0.0)) ||
       (*(float *)(in_ECX + 0x4ec) != 0.0)) {
      fVar12 = *(float *)(in_ECX + 0x4ec);
      pcVar10 = " ";
      fVar8 = *(float *)(in_ECX + 0x4e8);
      pcVar11 = " ";
      fVar7 = *(float *)(in_ECX + 0x4f0);
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.setFireDev ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar7);
      pbVar4 = std::operator<<(pbVar4,pcVar11);
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar8);
      pbVar4 = std::operator<<(pbVar4,pcVar10);
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(char *)(in_ECX + 0x528) != '\0') {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.setHasRecoilForce 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
      if (*(char *)(in_ECX + 0x529) == '\0') {
        p_Var13 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                                 "ObjectTemplate.setGoBackOnRecoil 0");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
      }
      if ((*(int *)(in_ECX + 0x500) != 0) || (*(float *)(in_ECX + 0x504) != 1.0)) {
        p_Var13 = endl_exref;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                        "ObjectTemplate.setRecoilForceUp ");
        pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0059115c();
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
      }
      if ((*(int *)(in_ECX + 0x514) != 0) || (*(float *)(in_ECX + 0x518) != 0.0)) {
        p_Var13 = endl_exref;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                        "ObjectTemplate.setRecoilForceLeftRight ");
        pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0059115c();
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
      }
    }
    if (*(char *)(in_ECX + 0x2d4) != '\0') {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.changeWeaponWhenNoAmmo 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(char *)(in_ECX + 0x2d5) != '\0') {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.changeWeaponWhenNoAmmo 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(char *)(in_ECX + 0x52b) != '\0') {
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.velocityDependentOnHeat 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    if (*(float *)(in_ECX + 0x534) != 0.0) {
      fVar12 = *(float *)(in_ECX + 0x534);
      p_Var13 = endl_exref;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_88,
                               "ObjectTemplate.timeToNotAllowChange ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,fVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var13);
    }
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_88);
    iVar6 = *param_1;
    uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            length(local_a4);
    pcVar11 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(local_a4);
    (**(code **)(iVar6 + 0x10))(pcVar11,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
    uVar3 = 1;
  }
  return uVar3;
}


