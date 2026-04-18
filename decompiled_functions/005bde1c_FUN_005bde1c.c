// Function: FUN_005bde1c
// Address: 005bde1c


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_005bde1c(void)

{
  undefined1 uVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *unaff_EDI;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_000000a8;
  int iVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  float fVar9;
  char *pcVar10;
  undefined4 uVar11;
  char cVar12;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var13;
  undefined4 uVar14;
  
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024,2);
  p_Var13 = endl_exref;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&stack0x00000024,
                           "rem\nrem *** Sky ***\nrem");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
  p_Var13 = endl_exref;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&stack0x00000024,
                           "Sky.initSky");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
  if (*(int *)(unaff_EDI + 0x14) != 0) {
    pbVar8 = unaff_EDI;
    p_Var13 = endl_exref;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&stack0x00000024,
                             "Sky.setTexture ");
    pbVar2 = std::operator<<(pbVar2,pbVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
  }
  fVar9 = *(float *)(unaff_EDI + 0x38);
  p_Var13 = endl_exref;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&stack0x00000024,
                           "Sky.setRotAngle ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar9);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
  iVar3 = FUN_0045baf0(*(int *)(unaff_EDI + 0x24) << 2);
  iVar6 = *(int *)(unaff_EDI + 0x28);
  iVar4 = *(int *)(unaff_EDI + 0x24);
  while (0 < iVar4) {
    iVar4 = iVar4 + -1;
    *(int *)(iVar3 + iVar4 * 4) = iVar6;
    iVar6 = *(int *)(iVar6 + 0x9c);
  }
  iVar6 = *(int *)(unaff_EDI + 0x24);
  iVar4 = 0;
  if (0 < iVar6) {
    do {
      pbVar8 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (iVar3 + iVar4 * 4);
      p_Var13 = endl_exref;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               &stack0x00000024,"Sky.addCloud");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
      pcVar10 = "\' ***\nrem";
      pcVar7 = ".Cloud \'";
      iVar6 = iVar4;
      p_Var13 = endl_exref;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               &stack0x00000024,"rem\nrem *** ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar6);
      pbVar2 = std::operator<<(pbVar2,pcVar7);
      pbVar2 = std::operator<<(pbVar2,pbVar8);
      pbVar2 = std::operator<<(pbVar2,pcVar10);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
      FUN_005bda20(&stack0x00000024);
      iVar6 = *(int *)(unaff_EDI + 0x24);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar6);
  }
  if (iVar6 != 0) {
    fVar9 = *(float *)(unaff_EDI + 0x2c);
    p_Var13 = endl_exref;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&stack0x00000024,
                             "Sky.changeOfsCloudHeight ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
    fVar9 = *(float *)(unaff_EDI + 0x30);
    p_Var13 = endl_exref;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&stack0x00000024,
                             "Sky.changeOfsCloudDist ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
    iVar6 = *(int *)(unaff_EDI + 0x20);
    p_Var13 = endl_exref;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&stack0x00000024,
                             "Sky.setCloudFog ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar6);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
    if (*(float *)(unaff_EDI + 0x6c) != _DAT_008c41ac) {
      fVar9 = *(float *)(unaff_EDI + 0x6c);
      p_Var13 = endl_exref;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               &stack0x00000024,"Sky.changeOfsRndTexPos ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar9);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
    }
    if (*(float *)(unaff_EDI + 0x34) != _DAT_008c41ac) {
      fVar9 = *(float *)(unaff_EDI + 0x34);
      p_Var13 = endl_exref;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               &stack0x00000024,"Sky.changeOfsSkyHeight ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar9);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
    }
    if (*(int *)(unaff_EDI + 0x48) != 0) {
      pbVar8 = unaff_EDI + 0x50;
      p_Var13 = endl_exref;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               &stack0x00000024,"Sky.setSun ");
      pbVar2 = std::operator<<(pbVar2,pbVar8);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var13);
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               &stack0x00000024,"Sky.setSunLightDirectionVec ");
      cVar12 = '/';
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar2,*(float *)(unaff_EDI + 0x3c));
      std::operator<<(pbVar5,cVar12);
      cVar12 = '/';
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar2,*(float *)(unaff_EDI + 0x40));
      std::operator<<(pbVar5,cVar12);
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar2,*(float *)(unaff_EDI + 0x44));
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,endl_exref);
    }
  }
  FUN_0045bb60(iVar3);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            ((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  iVar6 = *DAT_009a2380;
  uVar14 = 1;
  uVar11 = in_stack_0000001c;
  pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000008);
  uVar1 = (**(code **)(iVar6 + 0x24))(in_stack_000000a8,pcVar7,uVar11,uVar14);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffff8);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)&stack0x00000014);
  return uVar1;
}


