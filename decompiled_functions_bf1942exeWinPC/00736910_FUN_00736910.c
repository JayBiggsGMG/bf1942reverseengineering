// Function: FUN_00736910
// Address: 00736910


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00736910(void)

{
  char cVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  undefined4 uVar7;
  float10 fVar8;
  char *pcVar9;
  float fVar10;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  float fStack_b0;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [12]
  ;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_90 [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_88 [132];
  int *piStack_4;
  
  local_c4 = 0;
  local_c0 = 0.0;
  pfVar2 = (float *)FUN_005b7b30();
  local_d0 = pfVar2[1];
  local_d4 = *pfVar2;
  puVar3 = (undefined4 *)FUN_00406a20();
  local_c8 = puVar3[1];
  local_cc = *puVar3;
  FUN_0079fc40(&local_d4);
  local_d4 = local_c0;
  fVar10 = local_c0;
  fVar8 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(local_c4,local_c0);
  fStack_b4 = (float)(fVar8 + (float10)_DAT_008feb48);
  uStack_b8 = local_cc;
  local_c4 = 0;
  local_c0 = 0.0;
  uStack_bc = 0;
  fStack_b0 = fVar10;
  cVar1 = FUN_00610c10(DAT_009ab868);
  if (cVar1 != '\0') {
    iVar4 = FUN_00804af0();
    local_d4 = (float)iVar4;
    iVar4 = FUN_00804af0();
    local_d0 = (float)iVar4;
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90,3)
    ;
    pcVar9 = " ";
    iVar4 = FUN_00742830();
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(abStack_88,iVar4);
    std::operator<<(pbVar5,pcVar9);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_007e9230();
    std::operator<<(abStack_88,pbVar6);
    iVar4 = *piStack_4;
    uVar7 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(abStack_90);
    (**(code **)(iVar4 + 0x10))(local_d4,local_d0,uVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_b8);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_9c);
  }
  return;
}


