// Function: FUN_0054f990
// Address: 0054f990


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_0054f990(int param_1,int *param_2)

{
  char cVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar13;
  int local_14c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_13c [28];
  int aiStack_120 [2];
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_100 [128];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [128]
  ;
  
  cVar1 = FUN_0054c210(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,2);
  if (*(int *)(param_1 + 0x248) != 0) {
    pbVar13 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              (param_1 + 0x25c);
    p_Var12 = endl_exref;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "ObjectTemplate.createSkeleton ");
    pbVar2 = std::operator<<(pbVar2,pbVar13);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var12);
  }
  if ((*(float *)(param_1 + 0x240) != _DAT_008c41ac) ||
     (*(float *)(param_1 + 0x244) != _DAT_008c41ac)) {
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "ObjectTemplate.setAnimatedTextureSpeed ");
    cVar1 = '/';
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar2,*(float *)(param_1 + 0x240));
    std::operator<<(pbVar3,cVar1);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar2,*(float *)(param_1 + 0x244));
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,endl_exref);
  }
  bVar11 = *(int *)(param_1 + 0x1ec) != *(int *)(param_1 + 0x1f0);
  if (bVar11) {
    p_Var12 = endl_exref;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "rem -------------------------------------");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var12);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_80);
    iVar8 = *param_2;
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            length(local_13c);
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_13c);
    (**(code **)(iVar8 + 0x10))(pcVar5,uVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
  }
  puVar6 = *(undefined4 **)(param_1 + 0x1ec);
  local_14c = 0;
  while( true ) {
    if (puVar6 == *(undefined4 **)(param_1 + 0x1f0)) {
      if (bVar11) {
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_100,2);
        p_Var12 = endl_exref;
        pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_100,
                                 "rem -------------------------------------");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var12);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        str(abStack_100);
        iVar8 = *param_2;
        uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                length(local_13c);
        pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_13c);
        (**(code **)(iVar8 + 0x10))(pcVar5,uVar4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(abStack_100);
      }
      std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      _vbase_destructor_(local_80);
      return 1;
    }
    cVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x78))(*puVar6,param_2);
    if (cVar1 == '\0') break;
    for (piVar7 = *(int **)(param_1 + 0x230); piVar7 != *(int **)(param_1 + 0x234);
        piVar7 = piVar7 + 8) {
      piVar9 = piVar7;
      piVar10 = aiStack_120;
      for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar10 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar10 = piVar10 + 1;
      }
      if (local_14c == aiStack_120[0]) {
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_100,2);
        pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_100,
                                 "ObjectTemplate.useAsBone ");
        cVar1 = '/';
        pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar2,fStack_118);
        std::operator<<(pbVar3,cVar1);
        cVar1 = '/';
        pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar2,fStack_114);
        std::operator<<(pbVar3,cVar1);
        pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar2,fStack_110);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,endl_exref);
        pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_100,
                                 "ObjectTemplate.setBoneOriginOffset ");
        cVar1 = '/';
        pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar2,fStack_10c);
        std::operator<<(pbVar3,cVar1);
        cVar1 = '/';
        pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar2,fStack_108);
        std::operator<<(pbVar3,cVar1);
        pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar2,fStack_104);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,endl_exref);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        str(abStack_100);
        iVar8 = *param_2;
        uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                length(local_13c);
        pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_13c);
        (**(code **)(iVar8 + 0x10))(pcVar5,uVar4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(abStack_100);
      }
    }
    puVar6 = puVar6 + 1;
    local_14c = local_14c + 1;
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_80);
  return 0;
}


