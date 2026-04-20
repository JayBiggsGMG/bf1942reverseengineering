/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004253cf
 * Entry: 0040a4a2
 * Naming: address-based
 */


void thunk_FUN_004253cf(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  int iVar6;
  int *in_ECX;
  float10 fVar7;
  double dVar8;
  char *pcVar9;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b0 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_94 [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_8c [132];
  int *piStack_8;
  
  if (*in_ECX == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_cc,"BFMainNewRend\\EventLogger.cpp");
    iVar3 = FUN_006018db(2,abStack_cc,299,abStack_b0);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "logRoundStats with no file opened");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_cc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b0);
  }
  else {
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_94,3)
    ;
    iVar3 = (**(code **)(*param_1 + 0x2c))();
    piStack_8 = *(int **)(iVar3 + 4);
    fVar7 = (float10)FUN_00602944();
    pcVar9 = "\">";
    dVar8 = (double)fVar7;
    p_Var10 = endl_exref;
    pbVar4 = std::operator<<(abStack_8c,"<bf:roundstats timestamp=\"");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,dVar8);
    pbVar4 = std::operator<<(pbVar4,pcVar9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
    pcVar9 = "</bf:winningteam>";
    p_Var10 = endl_exref;
    uVar5 = (**(code **)(*DAT_00c24f28 + 0x58))();
    uVar5 = uVar5 & 0xff;
    pbVar4 = std::operator<<(abStack_8c,"  <bf:winningteam>");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar5);
    pbVar4 = std::operator<<(pbVar4,pcVar9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
    pcVar9 = "</bf:victorytype>";
    p_Var10 = endl_exref;
    uVar5 = (**(code **)(*DAT_00c24f28 + 0x60))();
    uVar5 = uVar5 & 0xff;
    pbVar4 = std::operator<<(abStack_8c,"  <bf:victorytype>");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar5);
    pbVar4 = std::operator<<(pbVar4,pcVar9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
    param_1 = (int *)0x1;
    do {
      pcVar9 = "\">";
      iVar6 = (int)param_1;
      pbVar4 = std::operator<<(abStack_8c,"  <bf:teamtickets team=\"");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar6);
      std::operator<<(pbVar4,pcVar9);
      iVar6 = (**(code **)(*DAT_00c24f28 + 0x10))(param_1);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                (abStack_8c,*(int *)(iVar6 + 0x48));
      p_Var10 = endl_exref;
      pbVar4 = std::operator<<(abStack_8c,"</bf:teamtickets>");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
      param_1 = (int *)((int)param_1 + 1);
    } while ((int)param_1 < 3);
    param_1 = (int *)0x0;
    if (*(undefined4 **)(iVar3 + 4) != (undefined4 *)0x0) {
      param_1 = (int *)**(undefined4 **)(iVar3 + 4);
    }
    if (param_1 != piStack_8) {
      do {
        piVar1 = (int *)param_1[2];
        pcVar9 = "\">";
        p_Var10 = endl_exref;
        iVar3 = (**(code **)(*piVar1 + 0x44))();
        pbVar4 = std::operator<<(abStack_8c,"  <bf:playerstat playerid=\"");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar3);
        pbVar4 = std::operator<<(pbVar4,pcVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
        std::operator<<(abStack_8c,"    <bf:statparam name=\"player_name\">");
        (**(code **)(*piVar1 + 0x18))();
        thunk_FUN_00424719();
        p_Var10 = endl_exref;
        pbVar4 = std::operator<<(abStack_8c,"</bf:statparam>");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
        pcVar9 = "</bf:statparam>";
        p_Var10 = endl_exref;
        cVar2 = (**(code **)(*piVar1 + 0x58))();
        uVar5 = (uint)(cVar2 != '\0');
        pbVar4 = std::operator<<(abStack_8c,"    <bf:statparam name=\"is_ai\">");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar5);
        pbVar4 = std::operator<<(pbVar4,pcVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
        iVar3 = piVar1[0x2b];
        pcVar9 = "</bf:statparam>";
        p_Var10 = endl_exref;
        pbVar4 = std::operator<<(abStack_8c,"    <bf:statparam name=\"team\">");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar3);
        pbVar4 = std::operator<<(pbVar4,pcVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
        iVar3 = piVar1[0x3d];
        pcVar9 = "</bf:statparam>";
        p_Var10 = endl_exref;
        pbVar4 = std::operator<<(abStack_8c,"    <bf:statparam name=\"score\">");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar3);
        pbVar4 = std::operator<<(pbVar4,pcVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
        iVar3 = piVar1[0x36];
        pcVar9 = "</bf:statparam>";
        p_Var10 = endl_exref;
        pbVar4 = std::operator<<(abStack_8c,"    <bf:statparam name=\"kills\">");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar3);
        pbVar4 = std::operator<<(pbVar4,pcVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
        iVar3 = piVar1[0x35];
        pcVar9 = "</bf:statparam>";
        p_Var10 = endl_exref;
        pbVar4 = std::operator<<(abStack_8c,"    <bf:statparam name=\"deaths\">");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar3);
        pbVar4 = std::operator<<(pbVar4,pcVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
        iVar3 = piVar1[0x3c];
        pcVar9 = "</bf:statparam>";
        p_Var10 = endl_exref;
        pbVar4 = std::operator<<(abStack_8c,"    <bf:statparam name=\"tks\">");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar3);
        pbVar4 = std::operator<<(pbVar4,pcVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
        iVar3 = piVar1[0x37];
        pcVar9 = "</bf:statparam>";
        p_Var10 = endl_exref;
        pbVar4 = std::operator<<(abStack_8c,"    <bf:statparam name=\"captures\">");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar3);
        pbVar4 = std::operator<<(pbVar4,pcVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
        iVar3 = piVar1[0x3b];
        pcVar9 = "</bf:statparam>";
        p_Var10 = endl_exref;
        pbVar4 = std::operator<<(abStack_8c,"    <bf:statparam name=\"attacks\">");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar3);
        pbVar4 = std::operator<<(pbVar4,pcVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
        iVar3 = piVar1[0x38];
        pcVar9 = "</bf:statparam>";
        p_Var10 = endl_exref;
        pbVar4 = std::operator<<(abStack_8c,"    <bf:statparam name=\"defences\">");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar3);
        pbVar4 = std::operator<<(pbVar4,pcVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
        iVar3 = piVar1[0x39];
        pcVar9 = "</bf:statparam>";
        p_Var10 = endl_exref;
        pbVar4 = std::operator<<(abStack_8c,"    <bf:statparam name=\"objectives\">");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar3);
        pbVar4 = std::operator<<(pbVar4,pcVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
        iVar3 = piVar1[0x3a];
        pcVar9 = "</bf:statparam>";
        p_Var10 = endl_exref;
        pbVar4 = std::operator<<(abStack_8c,"    <bf:statparam name=\"objectivetks\">");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar3);
        pbVar4 = std::operator<<(pbVar4,pcVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
        p_Var10 = endl_exref;
        pbVar4 = std::operator<<(abStack_8c,"  </bf:playerstat>");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
        param_1 = (int *)*param_1;
      } while (param_1 != piStack_8);
    }
    p_Var10 = endl_exref;
    pbVar4 = std::operator<<(abStack_8c,"</bf:roundstats>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (abStack_94);
    thunk_FUN_00424804(abStack_e8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_94);
  }
  return;
}


