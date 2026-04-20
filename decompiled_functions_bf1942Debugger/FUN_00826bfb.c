/*
 * Program: BF1942_r.exe
 * Function: FUN_00826bfb
 * Entry: 00826bfb
 * Naming: address-based
 */


void FUN_00826bfb(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float fVar10;
  char *pcVar11;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_304 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_2fc [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_27c [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_274 [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1f4 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_1ec [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_16c [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_164 [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_dc [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 *local_14;
  int *local_10;
  float local_c;
  undefined4 *local_8;
  
  piVar2 = param_2;
  local_30 = FUN_004db6f1();
  local_2c = 0;
  local_10 = (int *)FUN_007ff5c1();
  piVar1 = DAT_00d35248;
  iVar4 = (**(code **)(*param_2 + 8))(1);
  local_1c = (**(code **)(*param_2 + 8))(1);
  local_14 = (undefined4 *)(**(code **)(*param_2 + 8))(1);
  local_8 = (undefined4 *)(**(code **)(*param_2 + 8))(1);
  uVar7 = *(undefined4 *)(iVar4 + 4);
  fVar9 = (float10)(**(code **)(*piVar1 + 0x98))(*local_14,*(undefined4 *)(local_1c + 4));
  local_40 = *local_8;
  local_3c = (float)(fVar9 + (float10)65.0);
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_38 = uVar7;
  cVar3 = FUN_006acd34(DAT_00c56840);
  if (cVar3 != '\0') {
    iVar4 = FUN_00921ea8();
    local_c = (float)iVar4;
    iVar4 = FUN_00921ea8();
    local_8 = (undefined4 *)(float)iVar4;
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f4,3);
    pcVar11 = " ";
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (local_1ec,param_2[0x3b]);
    std::operator<<(pbVar5,pcVar11);
    std::operator<<(local_1ec,
                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (param_2 + 0x50));
    iVar4 = FUN_007ffeba();
    if (0 < iVar4) {
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0080130c(param_2[0x3e]);
      pbVar5 = std::operator<<(local_1ec," ");
      std::operator<<(pbVar5,pbVar6);
    }
    cVar3 = (**(code **)(*param_2 + 0x3c))(0x10);
    if (cVar3 != '\0') {
      std::operator<<(local_1ec," [CP]");
    }
    iVar4 = *param_1;
    uVar7 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_1f4);
    (**(code **)(iVar4 + 0x10))(local_c,local_8,uVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_304,3);
    fVar10 = (float)param_2[0x28];
    pbVar5 = std::operator<<(local_2fc,"Temp: Axis: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar10);
    fVar10 = (float)param_2[0x29];
    pbVar5 = std::operator<<(local_2fc," Allies: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar10);
    iVar4 = *param_1;
    uVar7 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_304);
    (**(code **)(iVar4 + 0x10))(local_c,(float)local_8 + 10.0,uVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_27c,3);
    std::operator<<(local_274,"Accepts: ");
    iVar4 = FUN_00830f1b();
    if (iVar4 == -1) {
      std::operator<<(local_274,"All");
    }
    else {
      param_2 = (int *)0x0;
      local_10 = DAT_00d349e0;
      iVar4 = (**(code **)(*DAT_00d349e0 + 0x54))();
      if (0 < iVar4) {
        do {
          cVar3 = FUN_00830f22(param_2);
          if (cVar3 != '\0') {
            pcVar11 = "|";
            pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(*local_10 + 0x60))(param_2);
            pbVar5 = std::operator<<(local_274,pbVar6);
            std::operator<<(pbVar5,pcVar11);
          }
          param_2 = (int *)((int)param_2 + 1);
          iVar4 = (**(code **)(*local_10 + 0x54))();
        } while ((int)param_2 < iVar4);
      }
    }
    iVar4 = *param_1;
    uVar7 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_27c);
    (**(code **)(iVar4 + 0x10))(local_c,(float)local_8 + 20.0,uVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4,3);
    iVar4 = FUN_00830fe5(1);
    pbVar5 = std::operator<<(local_dc,"Axis: P: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar4);
    iVar4 = FUN_00830fbb(1);
    pbVar5 = std::operator<<(local_dc," A: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar4);
    iVar4 = FUN_00830fc9(1);
    pbVar5 = std::operator<<(local_dc," D: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar4);
    iVar4 = FUN_00830fd7(1);
    pbVar5 = std::operator<<(local_dc," Ass: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar4);
    std::operator<<(local_dc," St: ");
    FUN_00822576();
    iVar4 = *param_1;
    uVar7 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_e4);
    (**(code **)(iVar4 + 0x10))(local_c,(float)local_8 + 30.0,uVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_16c,3);
    iVar4 = FUN_00830fe5(2);
    pbVar5 = std::operator<<(local_164,"Allies: P: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar4);
    iVar4 = FUN_00830fbb(2);
    pbVar5 = std::operator<<(local_164," A: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar4);
    iVar4 = FUN_00830fc9(2);
    pbVar5 = std::operator<<(local_164," D: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar4);
    iVar4 = FUN_00830fd7(2);
    pbVar5 = std::operator<<(local_164," Ass: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar4);
    std::operator<<(local_164," St: ");
    FUN_00822576();
    iVar4 = *param_1;
    uVar7 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_16c);
    (**(code **)(iVar4 + 0x10))(local_c,(float)local_8 + 40.0,uVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    piVar1 = DAT_00d35248;
    (**(code **)(*piVar2 + 8))(1);
    iVar4 = (**(code **)(*piVar2 + 8))(1);
    local_8 = (undefined4 *)(**(code **)(*piVar2 + 8))(1);
    (**(code **)(*piVar2 + 8))(1);
    (**(code **)(*piVar1 + 0x98))(*local_8,*(undefined4 *)(iVar4 + 4));
    iVar4 = FUN_0082aae4();
    puVar8 = *(undefined4 **)(iVar4 + 4);
    while( true ) {
      iVar4 = FUN_0082aae4();
      if (puVar8 == *(undefined4 **)(iVar4 + 8)) break;
      FUN_0082627d(param_1,*puVar8,&local_40);
      puVar8 = puVar8 + 1;
    }
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_16c);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_e4);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_27c);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_304);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_1f4);
  }
  FUN_004deab4();
  return;
}


