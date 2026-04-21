// Function: FUN_005bde00
// Address: 005bde00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall
FUN_005bde00(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  undefined1 uVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int iVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  float fVar9;
  char *pcVar10;
  char cVar11;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var12;
  undefined4 uVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [12];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_90 [8]
  ;
  undefined4 uStack_88;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_80 [128];
  
  if (param_1[0x4c] ==
      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0) {
    return 0;
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_80,2);
  p_Var12 = endl_exref;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,
                           "rem\nrem *** Sky ***\nrem");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var12);
  p_Var12 = endl_exref;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,
                           "Sky.initSky");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var12);
  if (*(int *)(param_1 + 0x14) != 0) {
    pbVar8 = param_1;
    p_Var12 = endl_exref;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,
                             "Sky.setTexture ");
    pbVar2 = std::operator<<(pbVar2,pbVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var12);
  }
  fVar9 = *(float *)(param_1 + 0x38);
  p_Var12 = endl_exref;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,
                           "Sky.setRotAngle ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar9);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var12);
  iVar3 = FUN_0045baf0(*(int *)(param_1 + 0x24) << 2);
  iVar6 = *(int *)(param_1 + 0x28);
  iVar4 = *(int *)(param_1 + 0x24);
  while (0 < iVar4) {
    iVar4 = iVar4 + -1;
    *(int *)(iVar3 + iVar4 * 4) = iVar6;
    iVar6 = *(int *)(iVar6 + 0x9c);
  }
  iVar6 = *(int *)(param_1 + 0x24);
  iVar4 = 0;
  if (0 < iVar6) {
    do {
      pbVar8 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (iVar3 + iVar4 * 4);
      p_Var12 = endl_exref;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,
                               "Sky.addCloud");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var12);
      pcVar10 = "\' ***\nrem";
      pcVar7 = ".Cloud \'";
      iVar6 = iVar4;
      p_Var12 = endl_exref;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,
                               "rem\nrem *** ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar6);
      pbVar2 = std::operator<<(pbVar2,pcVar7);
      pbVar2 = std::operator<<(pbVar2,pbVar8);
      pbVar2 = std::operator<<(pbVar2,pcVar10);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var12);
      FUN_005bda20(abStack_80);
      iVar6 = *(int *)(param_1 + 0x24);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar6);
  }
  if (iVar6 != 0) {
    fVar9 = *(float *)(param_1 + 0x2c);
    p_Var12 = endl_exref;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,
                             "Sky.changeOfsCloudHeight ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var12);
    fVar9 = *(float *)(param_1 + 0x30);
    p_Var12 = endl_exref;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,
                             "Sky.changeOfsCloudDist ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var12);
    iVar6 = *(int *)(param_1 + 0x20);
    p_Var12 = endl_exref;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,
                             "Sky.setCloudFog ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar6);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var12);
    if (*(float *)(param_1 + 0x6c) != _DAT_008c41ac) {
      fVar9 = *(float *)(param_1 + 0x6c);
      p_Var12 = endl_exref;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,
                               "Sky.changeOfsRndTexPos ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar9);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var12);
    }
    if (*(float *)(param_1 + 0x34) != _DAT_008c41ac) {
      fVar9 = *(float *)(param_1 + 0x34);
      p_Var12 = endl_exref;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,
                               "Sky.changeOfsSkyHeight ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar9);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var12);
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      pbVar8 = param_1 + 0x50;
      p_Var12 = endl_exref;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,
                               "Sky.setSun ");
      pbVar2 = std::operator<<(pbVar2,pbVar8);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var12);
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,
                               "Sky.setSunLightDirectionVec ");
      cVar11 = '/';
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar2,*(float *)(param_1 + 0x3c));
      std::operator<<(pbVar5,cVar11);
      cVar11 = '/';
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar2,*(float *)(param_1 + 0x40));
      std::operator<<(pbVar5,cVar11);
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar2,*(float *)(param_1 + 0x44));
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,endl_exref);
    }
  }
  FUN_0045bb60(iVar3);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (abStack_80);
  iVar6 = *DAT_009a2380;
  uVar13 = 1;
  pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (abStack_9c);
  uVar1 = (**(code **)(iVar6 + 0x24))(param_2,pcVar7,uStack_88,uVar13);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff54);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_90);
  return uVar1;
}


