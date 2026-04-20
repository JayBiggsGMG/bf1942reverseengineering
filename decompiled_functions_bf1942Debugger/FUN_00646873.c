/*
 * Program: BF1942_r.exe
 * Function: FUN_00646873
 * Entry: 00646873
 * Naming: address-based
 */


undefined1 FUN_00646873(undefined4 param_1)

{
  undefined1 uVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int iVar4;
  int iVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  float fVar8;
  char *pcVar9;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var10;
  undefined4 uVar11;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [20];
  undefined4 local_14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_c;
  int local_8;
  
  if (in_ECX[0x4c] ==
      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0) {
    uVar1 = 0;
  }
  else {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,2);
    p_Var10 = endl_exref;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a8,
                             "rem\nrem *** Sky ***\nrem");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
    p_Var10 = endl_exref;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a8,
                             "Sky.initSky");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
    iVar5 = 0;
    if (*(int *)(in_ECX + 0x14) != 0) {
      pbVar7 = in_ECX;
      p_Var10 = endl_exref;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a8,
                               "Sky.setTexture ");
      pbVar2 = std::operator<<(pbVar2,pbVar7);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
    }
    fVar8 = *(float *)(in_ECX + 0x38);
    p_Var10 = endl_exref;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a8,
                             "Sky.setRotAngle ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
    local_8 = thunk_FUN_00494ed3(*(int *)(in_ECX + 0x24) << 2);
    iVar3 = *(int *)(in_ECX + 0x28);
    iVar4 = *(int *)(in_ECX + 0x24);
    while (0 < iVar4) {
      iVar4 = iVar4 + -1;
      *(int *)(local_8 + iVar4 * 4) = iVar3;
      iVar3 = *(int *)(iVar3 + 0x9c);
    }
    iVar3 = *(int *)(in_ECX + 0x24);
    if (0 < iVar3) {
      do {
        local_c = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   (local_8 + iVar5 * 4);
        p_Var10 = endl_exref;
        pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a8,
                                 "Sky.addCloud");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
        pcVar9 = "\' ***\nrem";
        pcVar6 = ".Cloud \'";
        iVar3 = iVar5;
        pbVar7 = local_c;
        p_Var10 = endl_exref;
        pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a8,
                                 "rem\nrem *** ");
        pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
        pbVar2 = std::operator<<(pbVar2,pcVar6);
        pbVar2 = std::operator<<(pbVar2,pbVar7);
        pbVar2 = std::operator<<(pbVar2,pcVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
        FUN_00646465(local_a8);
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(in_ECX + 0x24));
      iVar3 = *(int *)(in_ECX + 0x24);
    }
    if (iVar3 != 0) {
      fVar8 = *(float *)(in_ECX + 0x2c);
      p_Var10 = endl_exref;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a8,
                               "Sky.changeOfsCloudHeight ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar8);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
      fVar8 = *(float *)(in_ECX + 0x30);
      p_Var10 = endl_exref;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a8,
                               "Sky.changeOfsCloudDist ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar8);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
      iVar5 = *(int *)(in_ECX + 0x20);
      p_Var10 = endl_exref;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a8,
                               "Sky.setCloudFog ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar5);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
      if (*(float *)(in_ECX + 0x6c) != 0.0) {
        fVar8 = *(float *)(in_ECX + 0x6c);
        p_Var10 = endl_exref;
        pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a8,
                                 "Sky.changeOfsRndTexPos ");
        pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar8);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
      }
      if (*(float *)(in_ECX + 0x34) != 0.0) {
        fVar8 = *(float *)(in_ECX + 0x34);
        p_Var10 = endl_exref;
        pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a8,
                                 "Sky.changeOfsSkyHeight ");
        pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar8);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
      }
      if (*(int *)(in_ECX + 0x48) != 0) {
        pbVar7 = in_ECX + 0x50;
        p_Var10 = endl_exref;
        pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a8,
                                 "Sky.setSun ");
        pbVar2 = std::operator<<(pbVar2,pbVar7);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
        p_Var10 = endl_exref;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a8,
                        "Sky.setSunLightDirectionVec ");
        pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var10);
      }
    }
    thunk_FUN_00494f9e(local_8);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_a8);
    iVar5 = *DAT_00c4d2a0;
    uVar11 = 1;
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_28);
    uVar1 = (**(code **)(iVar5 + 0x24))(param_1,pcVar6,local_14,uVar11);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_a8);
  }
  return uVar1;
}


