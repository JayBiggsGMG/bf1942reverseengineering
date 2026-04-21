// Function: FUN_0053a110
// Address: 0053a110


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_0053a110(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  float *pfVar6;
  code *pcVar7;
  float fVar8;
  float fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  float fVar14;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var15;
  undefined4 uVar16;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [120]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  cVar1 = FUN_0054f990(param_2);
  if (cVar1 != '\0') {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c,2);
    pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              (param_1 + 0x2d8);
    bVar2 = std::operator!=(pbVar10,"");
    if (bVar2) {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.projectileTemplate ");
      pbVar3 = std::operator<<(pbVar3,pbVar10);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
      p_Var15 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                      "ObjectTemplate.projectilePosition ");
      pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0041ac70();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
      pfVar6 = *(float **)(param_1 + 0x374);
      if (pfVar6 != *(float **)(param_1 + 0x378)) {
        do {
          pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                                   "ObjectTemplate.addProjectilePosition ");
          cVar1 = '/';
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar3,*pfVar6);
          std::operator<<(pbVar4,cVar1);
          cVar1 = '/';
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar3,pfVar6[1]);
          std::operator<<(pbVar4,cVar1);
          pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar3,pfVar6[2]);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,endl_exref);
          pfVar6 = pfVar6 + 3;
        } while (pfVar6 != *(float **)(param_1 + 0x378));
      }
    }
    pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              (param_1 + 0x310);
    bVar2 = std::operator!=(pbVar10,"");
    if (bVar2) {
      pcVar12 = " ";
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.setTracerTemplate ");
      pbVar3 = std::operator<<(pbVar3,pbVar10);
      std::operator<<(pbVar3,pcVar12);
      pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0051c380();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              (param_1 + 0x348);
    bVar2 = std::operator!=(pbVar10,"");
    if (bVar2) {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.visibleBarrelTemplate ");
      pbVar3 = std::operator<<(pbVar3,pbVar10);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    iVar13 = *(int *)(param_1 + 0x390);
    p_Var15 = endl_exref;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                             "ObjectTemplate.magSize ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar13);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    iVar13 = *(int *)(param_1 + 0x39c);
    p_Var15 = endl_exref;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                             "ObjectTemplate.numOfMag ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar13);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    fVar14 = *(float *)(param_1 + 0x4e0);
    p_Var15 = endl_exref;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                             "ObjectTemplate.velocity ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    iVar13 = *(int *)(param_1 + 0x3fc);
    if (iVar13 != 0) {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.GUIIndex ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar13);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(float *)(param_1 + 0x2c8) != _DAT_008c41ac) {
      fVar14 = *(float *)(param_1 + 0x2c8);
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.hideDuringFireTime ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    cVar1 = *(char *)(param_1 + 0x3ca);
    if (cVar1 != '\0') {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.autoReload ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,(bool)cVar1);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    iVar13 = *(int *)(param_1 + 0x398);
    if (iVar13 != 0) {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.magType ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar13);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    iVar13 = *(int *)(param_1 + 0x3a0);
    if (iVar13 != 0) {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.ammoType ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar13);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(int *)(param_1 + 0x3a4) != 0x3f800000) {
      fVar14 = *(float *)(param_1 + 0x3a4);
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.reloadtime ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if ((*(float *)(param_1 + 0x2cc) != _DAT_008c41ac) && (*(char *)(param_1 + 0x528) != '\0')) {
      fVar14 = *(float *)(param_1 + 0x2cc);
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.recoilSpeed ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if ((*(int *)(param_1 + 0x2d0) != 0x3f800000) && (*(char *)(param_1 + 0x528) != '\0')) {
      fVar14 = *(float *)(param_1 + 0x2d0);
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.recoilSize ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(int *)(param_1 + 0x3a8) != 0x41200000) {
      fVar14 = *(float *)(param_1 + 0x3a8);
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.roundOfFire ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(float *)(param_1 + 0x4e4) != _DAT_008c41ac) {
      fVar14 = *(float *)(param_1 + 0x4e4);
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.fireingForce ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(int *)(param_1 + 0x4cc) != 8) {
      p_Var15 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                      "ObjectTemplate.setInputFire ");
      pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005561d0();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(int *)(param_1 + 0x4d0) != 0x18) {
      p_Var15 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                      "ObjectTemplate.setInputReload ");
      pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005561d0();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(char *)(param_1 + 0x3cd) != '\0') {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.autoFire 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(int *)(param_1 + 0x3d8) != -0x40800000) {
      fVar14 = *(float *)(param_1 + 0x3d8);
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.zoomFov ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(int *)(param_1 + 0x3dc) != -0x40800000) {
      fVar14 = *(float *)(param_1 + 0x3dc);
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.SoldierZoomFov ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (((*(float *)(param_1 + 0x3e0) != _DAT_008c41ac) ||
        (*(float *)(param_1 + 0x3e4) != _DAT_008c41ac)) ||
       (pcVar7 = operator<<_exref, *(float *)(param_1 + 1000) != _DAT_008c41ac)) {
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.soldierZoomPosition ");
      cVar1 = '/';
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,*(float *)(param_1 + 0x3e0));
      pcVar7 = operator<<_exref;
      std::operator<<(pbVar4,cVar1);
      cVar1 = '/';
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,*(float *)(param_1 + 0x3e4));
      std::operator<<(pbVar4,cVar1);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,*(float *)(param_1 + 1000));
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,endl_exref);
    }
    if (((*(float *)(param_1 + 0x3ec) != _DAT_008c41ac) ||
        (*(float *)(param_1 + 0x3f0) != _DAT_008c41ac)) ||
       (*(float *)(param_1 + 0x3f4) != _DAT_008c41ac)) {
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.soldierCameraPosition ");
      uVar16 = 0x2f;
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,*(float *)(param_1 + 0x3ec));
      (*pcVar7)(pbVar4,uVar16);
      uVar16 = 0x2f;
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,*(float *)(param_1 + 0x3f0));
      (*pcVar7)(pbVar4,uVar16);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,*(float *)(param_1 + 0x3f4));
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,endl_exref);
    }
    if (*(char *)(param_1 + 0x3d4) != '\0') {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.useScope 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(float *)(param_1 + 0x3d0) != _DAT_008c41ac) {
      fVar14 = *(float *)(param_1 + 0x3d0);
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.UnZoomBetweenFireTime ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(char *)(param_1 + 0x3cc) != '\0') {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.fireInCameraDof 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (((*(float *)(param_1 + 0x4d4) != _DAT_008c41ac) ||
        (*(float *)(param_1 + 0x4d8) != _DAT_008c41ac)) ||
       (*(float *)(param_1 + 0x4dc) != _DAT_008c41ac)) {
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.rotationalSpeed ");
      uVar16 = 0x2f;
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,*(float *)(param_1 + 0x4d4));
      (*pcVar7)(pbVar4,uVar16);
      uVar16 = 0x2f;
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,*(float *)(param_1 + 0x4d8));
      (*pcVar7)(pbVar4,uVar16);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar3,*(float *)(param_1 + 0x4dc));
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,endl_exref);
    }
    if (*(char *)(param_1 + 0x3cb) != '\0') {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.selfDestroy 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(float *)(param_1 + 0x2c4) != _DAT_008c41ac) {
      fVar14 = *(float *)(param_1 + 0x2c4);
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.fireDelay ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(float *)(param_1 + 0x4f8) != _DAT_008c41ac) {
      fVar14 = *(float *)(param_1 + 0x4f8);
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.heatAddWhenFire ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(float *)(param_1 + 0x4fc) != _DAT_008c41ac) {
      fVar14 = DAT_00957640 * *(float *)(param_1 + 0x4fc);
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.coolDownPerSec ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(char *)(param_1 + 0x3c8) != '\0') {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.fireOnce 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(char *)(param_1 + 0x3c9) != '\0') {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.altFireOnce 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(float *)(param_1 + 0x3ac) != _DAT_008c41ac) {
      fVar14 = *(float *)(param_1 + 0x3ac);
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.delayToUse ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(char *)(param_1 + 0x3f8) == '\0') {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.addRootSpeed 0");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(float *)(param_1 + 0x4f4) != _DAT_008c41ac) {
      fVar14 = *(float *)(param_1 + 0x4f4);
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.setMinDev ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (((*(float *)(param_1 + 0x4f0) != _DAT_008c41ac) ||
        (*(float *)(param_1 + 0x4e8) != _DAT_008c41ac)) ||
       (*(float *)(param_1 + 0x4ec) != _DAT_008c41ac)) {
      fVar14 = *(float *)(param_1 + 0x4ec);
      fVar9 = *(float *)(param_1 + 0x4e8);
      fVar8 = *(float *)(param_1 + 0x4f0);
      pcVar11 = " ";
      pcVar12 = " ";
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.setFireDev ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar8);
      pbVar3 = std::operator<<(pbVar3,pcVar12);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar9);
      pbVar3 = std::operator<<(pbVar3,pcVar11);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(char *)(param_1 + 0x528) != '\0') {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.setHasRecoilForce 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
      if (*(char *)(param_1 + 0x529) == '\0') {
        p_Var15 = endl_exref;
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                                 "ObjectTemplate.setGoBackOnRecoil 0");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
      }
      if ((*(int *)(param_1 + 0x500) != 0) || (*(float *)(param_1 + 0x504) != _DAT_008c53c8)) {
        p_Var15 = endl_exref;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                        "ObjectTemplate.setRecoilForceUp ");
        pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0051c380();
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
      }
      if ((*(int *)(param_1 + 0x514) != 0) || (*(float *)(param_1 + 0x518) != _DAT_008c41ac)) {
        p_Var15 = endl_exref;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                        "ObjectTemplate.setRecoilForceLeftRight ");
        pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0051c380();
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
      }
    }
    if (*(char *)(param_1 + 0x2d4) != '\0') {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.changeWeaponWhenNoAmmo 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(char *)(param_1 + 0x2d5) != '\0') {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.changeWeaponWhenNoAmmo 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(char *)(param_1 + 0x52b) != '\0') {
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.velocityDependentOnHeat 1");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    if (*(float *)(param_1 + 0x534) != _DAT_008c41ac) {
      fVar14 = *(float *)(param_1 + 0x534);
      p_Var15 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_9c,
                               "ObjectTemplate.timeToNotAllowChange ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var15);
    }
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_9c);
    iVar13 = *param_2;
    uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            length(local_1c);
    pcVar12 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(local_1c);
    (**(code **)(iVar13 + 0x10))(pcVar12,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xffffff5c);
    return 1;
  }
  return 0;
}


