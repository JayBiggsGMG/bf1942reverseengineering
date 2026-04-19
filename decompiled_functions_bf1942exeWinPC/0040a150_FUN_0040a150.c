// Function: FUN_0040a150
// Address: 0040a150


void __thiscall FUN_0040a150(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  double dVar11;
  char *pcVar12;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var13;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_9c [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  if (*param_1 != 0) {
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4,3);
    iVar5 = (**(code **)(*param_2 + 0x2c))();
    puVar1 = *(undefined4 **)(iVar5 + 4);
    fVar10 = (float10)FUN_00581960();
    dVar11 = (double)fVar10;
    pcVar12 = "\">";
    p_Var13 = endl_exref;
    pbVar6 = std::operator<<(abStack_9c,"<bf:roundstats timestamp=\"");
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,dVar11);
    pbVar6 = std::operator<<(pbVar6,pcVar12);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
    pcVar12 = "</bf:winningteam>";
    p_Var13 = endl_exref;
    uVar7 = (**(code **)(*DAT_0097a0d8 + 0x58))();
    uVar7 = uVar7 & 0xff;
    pbVar6 = std::operator<<(abStack_9c,"  <bf:winningteam>");
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar7);
    pbVar6 = std::operator<<(pbVar6,pcVar12);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
    pcVar12 = "</bf:victorytype>";
    p_Var13 = endl_exref;
    uVar7 = (**(code **)(*DAT_0097a0d8 + 0x60))();
    uVar7 = uVar7 & 0xff;
    pbVar6 = std::operator<<(abStack_9c,"  <bf:victorytype>");
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar7);
    pbVar6 = std::operator<<(pbVar6,pcVar12);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
    iVar9 = 1;
    do {
      pcVar12 = "\">";
      iVar8 = iVar9;
      pbVar6 = std::operator<<(abStack_9c,"  <bf:teamtickets team=\"");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar8);
      std::operator<<(pbVar6,pcVar12);
      iVar8 = (**(code **)(*DAT_0097a0d8 + 0x10))(iVar9);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                (abStack_9c,*(int *)(iVar8 + 0x48));
      p_Var13 = endl_exref;
      pbVar6 = std::operator<<(abStack_9c,"</bf:teamtickets>");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
      iVar9 = iVar9 + 1;
    } while (iVar9 < 3);
    puVar2 = (undefined4 *)0x0;
    if (*(undefined4 **)(iVar5 + 4) != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)**(undefined4 **)(iVar5 + 4);
    }
    for (; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
      piVar3 = (int *)puVar2[2];
      pcVar12 = "\">";
      p_Var13 = endl_exref;
      iVar5 = (**(code **)(*piVar3 + 0x44))();
      pbVar6 = std::operator<<(abStack_9c,"  <bf:playerstat playerid=\"");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar5);
      pbVar6 = std::operator<<(pbVar6,pcVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
      std::operator<<(abStack_9c,"    <bf:statparam name=\"player_name\">");
      (**(code **)(*piVar3 + 0x18))();
      FUN_00409b30();
      p_Var13 = endl_exref;
      pbVar6 = std::operator<<(abStack_9c,"</bf:statparam>");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
      pcVar12 = "</bf:statparam>";
      p_Var13 = endl_exref;
      cVar4 = (**(code **)(*piVar3 + 0x58))();
      uVar7 = (uint)(cVar4 != '\0');
      pbVar6 = std::operator<<(abStack_9c,"    <bf:statparam name=\"is_ai\">");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar7);
      pbVar6 = std::operator<<(pbVar6,pcVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
      iVar5 = piVar3[0x2b];
      pcVar12 = "</bf:statparam>";
      p_Var13 = endl_exref;
      pbVar6 = std::operator<<(abStack_9c,"    <bf:statparam name=\"team\">");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar5);
      pbVar6 = std::operator<<(pbVar6,pcVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
      iVar5 = piVar3[0x3d];
      pcVar12 = "</bf:statparam>";
      p_Var13 = endl_exref;
      pbVar6 = std::operator<<(abStack_9c,"    <bf:statparam name=\"score\">");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar5);
      pbVar6 = std::operator<<(pbVar6,pcVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
      iVar5 = piVar3[0x36];
      pcVar12 = "</bf:statparam>";
      p_Var13 = endl_exref;
      pbVar6 = std::operator<<(abStack_9c,"    <bf:statparam name=\"kills\">");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar5);
      pbVar6 = std::operator<<(pbVar6,pcVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
      iVar5 = piVar3[0x35];
      pcVar12 = "</bf:statparam>";
      p_Var13 = endl_exref;
      pbVar6 = std::operator<<(abStack_9c,"    <bf:statparam name=\"deaths\">");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar5);
      pbVar6 = std::operator<<(pbVar6,pcVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
      iVar5 = piVar3[0x3c];
      pcVar12 = "</bf:statparam>";
      p_Var13 = endl_exref;
      pbVar6 = std::operator<<(abStack_9c,"    <bf:statparam name=\"tks\">");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar5);
      pbVar6 = std::operator<<(pbVar6,pcVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
      iVar5 = piVar3[0x37];
      pcVar12 = "</bf:statparam>";
      p_Var13 = endl_exref;
      pbVar6 = std::operator<<(abStack_9c,"    <bf:statparam name=\"captures\">");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar5);
      pbVar6 = std::operator<<(pbVar6,pcVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
      iVar5 = piVar3[0x3b];
      pcVar12 = "</bf:statparam>";
      p_Var13 = endl_exref;
      pbVar6 = std::operator<<(abStack_9c,"    <bf:statparam name=\"attacks\">");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar5);
      pbVar6 = std::operator<<(pbVar6,pcVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
      iVar5 = piVar3[0x38];
      pcVar12 = "</bf:statparam>";
      p_Var13 = endl_exref;
      pbVar6 = std::operator<<(abStack_9c,"    <bf:statparam name=\"defences\">");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar5);
      pbVar6 = std::operator<<(pbVar6,pcVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
      iVar5 = piVar3[0x39];
      pcVar12 = "</bf:statparam>";
      p_Var13 = endl_exref;
      pbVar6 = std::operator<<(abStack_9c,"    <bf:statparam name=\"objectives\">");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar5);
      pbVar6 = std::operator<<(pbVar6,pcVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
      iVar5 = piVar3[0x3a];
      pcVar12 = "</bf:statparam>";
      p_Var13 = endl_exref;
      pbVar6 = std::operator<<(abStack_9c,"    <bf:statparam name=\"objectivetks\">");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar5);
      pbVar6 = std::operator<<(pbVar6,pcVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
      p_Var13 = endl_exref;
      pbVar6 = std::operator<<(abStack_9c,"  </bf:playerstat>");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
    }
    p_Var13 = endl_exref;
    pbVar6 = std::operator<<(abStack_9c,"</bf:roundstats>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var13);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_a4);
    FUN_00409c00(abStack_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_a4);
  }
  return;
}


