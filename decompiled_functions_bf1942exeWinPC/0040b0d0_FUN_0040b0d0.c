// Function: FUN_0040b0d0
// Address: 0040b0d0


void __fastcall FUN_0040b0d0(int *param_1)

{
  undefined1 uVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  float10 fVar5;
  double dVar6;
  float fVar7;
  char *pcVar8;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var9;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2f0 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_2e8 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_268 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24c [56];
  char local_214;
  undefined4 local_210;
  int local_30;
  
  if (*param_1 != 0) {
    if (*(char *)((int)param_1 + 0x45) != '\0') {
      FUN_00409d50();
    }
    *(undefined1 *)((int)param_1 + 0x45) = 1;
    FUN_0040ae10(DAT_00971eac + 0x508);
    fVar5 = (float10)FUN_00581960();
    dVar6 = (double)fVar5;
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2f0,3);
    pcVar8 = "\">";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"<bf:round timestamp=\"");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,dVar6);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"<bf:server>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    std::operator<<(local_2e8,"  <bf:setting name=\"server name\">");
    FUN_00409b30();
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"</bf:setting>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"port\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,local_30);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    std::operator<<(local_2e8,"  <bf:setting name=\"dedicated\">");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
              (local_2e8,(uint)(local_214 != '\0'));
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"</bf:setting>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_268,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (DAT_00971eac + 0x7d4));
    pcVar8 = "</bf:setting>";
    pbVar3 = local_268;
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"modid\">");
    pbVar2 = std::operator<<(pbVar2,pbVar3);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_004432d0(local_268);
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"mapid\">");
    pbVar2 = std::operator<<(pbVar2,pbVar3);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_004421c0();
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"map\">");
    pbVar2 = std::operator<<(pbVar2,pbVar3);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    std::operator<<(local_2e8,"  <bf:setting name=\"game mode\">");
    switch(local_210) {
    case 1:
      pcVar8 = "GPM_CTF";
      break;
    case 2:
      pcVar8 = "GPM_CQ";
      break;
    case 3:
      pcVar8 = "GPM_TDM";
      break;
    case 4:
      pcVar8 = "GPM_COOP";
      break;
    case 5:
      pcVar8 = "GPM_OBJECTIVEMODE";
      break;
    default:
      pcVar8 = "unknown";
    }
    std::operator<<(local_2e8,pcVar8);
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"</bf:setting>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x52c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"gametime\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x530);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"maxplayers\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x534);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"scorelimit\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x538);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"norounds\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x53c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"spawntime\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x540);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"spawndelay\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x544);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"gamestartdelay\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x548);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"roundstartdelay\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x54c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"soldierff\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x550);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"vehicleff\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x554);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"ticketratio\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    uVar1 = *(undefined1 *)(DAT_00971eac + 0x558);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"internet\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,(bool)uVar1)
    ;
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x55c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"alliedtr\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x560);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"axistr\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x564);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"coopskill\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x568);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"coopcpu\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x5a4);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"reservedslots\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    uVar1 = *(undefined1 *)(DAT_00971eac + 0x5bc);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"allownosecam\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,(bool)uVar1)
    ;
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    uVar1 = *(undefined1 *)(DAT_00971eac + 0x5bd);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"freecamera\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,(bool)uVar1)
    ;
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    uVar1 = *(undefined1 *)(DAT_00971eac + 0x5be);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"externalviews\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,(bool)uVar1)
    ;
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    uVar1 = *(undefined1 *)(DAT_00971eac + 0x5a8);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"autobalance\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,(bool)uVar1)
    ;
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x5ac);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"tagdistance\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x5b0);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"tagdistancescope\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    fVar7 = *(float *)(DAT_00971eac + 0x5c0);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"kickback\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar7);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    fVar7 = *(float *)(DAT_00971eac + 0x5c4);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"kickbacksplash\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar7);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x5c8);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"soldierffonsplash\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x5cc);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"vehicleffonsplash\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    uVar1 = *(undefined1 *)(DAT_00971eac + 0x70c);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"hitindication\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,(bool)uVar1)
    ;
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    uVar1 = *(undefined1 *)(DAT_00971eac + 0x70d);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"tkpunish\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,(bool)uVar1)
    ;
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    uVar1 = *(undefined1 *)(DAT_00971eac + 0x70e);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"crosshairpoint\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,(bool)uVar1)
    ;
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    iVar4 = *(int *)(DAT_00971eac + 0x710);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"deathcamtype\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    iVar4 = FUN_0044b640();
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"contentcheck\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    pcVar8 = "</bf:setting>";
    p_Var9 = endl_exref;
    uVar1 = FUN_004444f0();
    pbVar2 = std::operator<<(local_2e8,"  <bf:setting name=\"sv_punkbuster\">");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,(bool)uVar1)
    ;
    pbVar2 = std::operator<<(pbVar2,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<(local_2e8,"</bf:server>");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_2f0);
    FUN_00409c00(local_24c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24c);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_2f0);
    FUN_0040b050();
  }
  return;
}


