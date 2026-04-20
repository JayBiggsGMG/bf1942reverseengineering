/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004266c6
 * Entry: 00407766
 * Naming: address-based
 */


void thunk_FUN_004266c6(void)

{
  undefined1 uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int *in_ECX;
  float10 fVar5;
  double dVar6;
  float fVar7;
  char *pcVar8;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var9;
  char cStack_3bc;
  int iStack_3b8;
  int iStack_1d8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b0 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_94 [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_8c [128];
  undefined8 uStack_c;
  
  if (*in_ECX == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_e8,"BFMainNewRend\\EventLogger.cpp");
    iVar2 = FUN_006018db(2,abStack_e8,0x78,abStack_b0);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "beginRound with no file opened");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b0);
  }
  else {
    if (*(char *)((int)in_ECX + 0x45) != '\0') {
      thunk_FUN_00424bed();
    }
    *(undefined1 *)((int)in_ECX + 0x45) = 1;
    thunk_FUN_0042639d(DAT_00c1c248 + 0x508);
    fVar5 = (float10)FUN_00602944();
    uStack_c = (double)fVar5;
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_94,3)
    ;
    pcVar8 = "\">";
    dVar6 = uStack_c;
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"<bf:round timestamp=\"");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,dVar6);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"<bf:server>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    std::operator<<(abStack_8c,"  <bf:setting name=\"server name\">");
    thunk_FUN_00424719();
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"</bf:setting>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"port\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iStack_1d8);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    std::operator<<(abStack_8c,"  <bf:setting name=\"dedicated\">");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
              (abStack_8c,(uint)(cStack_3bc != '\0'));
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"</bf:setting>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             thunk_FUN_00417eca();
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"modid\">");
    pbVar3 = std::operator<<(pbVar3,pbVar4);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b0);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             thunk_FUN_00472009();
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"mapid\">");
    pbVar3 = std::operator<<(pbVar3,pbVar4);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b0);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             thunk_FUN_0047087d();
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"map\">");
    pbVar3 = std::operator<<(pbVar3,pbVar4);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    std::operator<<(abStack_8c,"  <bf:setting name=\"game mode\">");
    if (iStack_3b8 == 1) {
      pcVar8 = "GPM_CTF";
    }
    else if (iStack_3b8 == 2) {
      pcVar8 = "GPM_CQ";
    }
    else if (iStack_3b8 == 3) {
      pcVar8 = "GPM_TDM";
    }
    else if (iStack_3b8 == 4) {
      pcVar8 = "GPM_COOP";
    }
    else if (iStack_3b8 == 5) {
      pcVar8 = "GPM_OBJECTIVEMODE";
    }
    else {
      pcVar8 = "unknown";
    }
    std::operator<<(abStack_8c,pcVar8);
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"</bf:setting>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x52c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"gametime\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x530);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"maxplayers\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x534);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"scorelimit\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x538);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"norounds\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x53c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"spawntime\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x540);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"spawndelay\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x544);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"gamestartdelay\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x548);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"roundstartdelay\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x54c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"soldierff\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x550);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"vehicleff\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x554);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"ticketratio\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    uVar1 = *(undefined1 *)(DAT_00c1c248 + 0x558);
    uStack_c._0_5_ = CONCAT14(uVar1,(undefined4)uStack_c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"internet\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,(bool)uVar1)
    ;
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x55c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"alliedtr\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x560);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"axistr\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x564);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"coopskill\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x568);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"coopcpu\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x5a4);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"reservedslots\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    uVar1 = *(undefined1 *)(DAT_00c1c248 + 0x5bc);
    uStack_c._0_5_ = CONCAT14(uVar1,(undefined4)uStack_c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"allownosecam\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,(bool)uVar1)
    ;
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    uVar1 = *(undefined1 *)(DAT_00c1c248 + 0x5bd);
    uStack_c._0_5_ = CONCAT14(uVar1,(undefined4)uStack_c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"freecamera\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,(bool)uVar1)
    ;
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    uVar1 = *(undefined1 *)(DAT_00c1c248 + 0x5be);
    uStack_c._0_5_ = CONCAT14(uVar1,(undefined4)uStack_c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"externalviews\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,(bool)uVar1)
    ;
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    uVar1 = *(undefined1 *)(DAT_00c1c248 + 0x5a8);
    uStack_c._0_5_ = CONCAT14(uVar1,(undefined4)uStack_c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"autobalance\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,(bool)uVar1)
    ;
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x5ac);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"tagdistance\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x5b0);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"tagdistancescope\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    fVar7 = *(float *)(DAT_00c1c248 + 0x5c0);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"kickback\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar7);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    fVar7 = *(float *)(DAT_00c1c248 + 0x5c4);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"kickbacksplash\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar7);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x5c8);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"soldierffonsplash\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x5cc);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"vehicleffonsplash\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    uVar1 = *(undefined1 *)(DAT_00c1c248 + 0x70c);
    uStack_c._0_5_ = CONCAT14(uVar1,(undefined4)uStack_c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"hitindication\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,(bool)uVar1)
    ;
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    uVar1 = *(undefined1 *)(DAT_00c1c248 + 0x70d);
    uStack_c._0_5_ = CONCAT14(uVar1,(undefined4)uStack_c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"tkpunish\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,(bool)uVar1)
    ;
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    uVar1 = *(undefined1 *)(DAT_00c1c248 + 0x70e);
    uStack_c._0_5_ = CONCAT14(uVar1,(undefined4)uStack_c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"crosshairpoint\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,(bool)uVar1)
    ;
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    iVar2 = *(int *)(DAT_00c1c248 + 0x710);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"deathcamtype\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    iVar2 = thunk_FUN_0047fd50();
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"contentcheck\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    uVar1 = thunk_FUN_00473428();
    pbVar3 = std::operator<<(abStack_8c,"  <bf:setting name=\"sv_punkbuster\">");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,(bool)uVar1)
    ;
    pbVar3 = std::operator<<(pbVar3,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    p_Var9 = endl_exref;
    pbVar3 = std::operator<<(abStack_8c,"</bf:server>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (abStack_94);
    thunk_FUN_00424804(abStack_cc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_cc);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_94);
    thunk_FUN_00426665();
  }
  return;
}


