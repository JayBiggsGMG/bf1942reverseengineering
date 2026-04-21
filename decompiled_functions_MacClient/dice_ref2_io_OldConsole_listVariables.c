/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::listVariables
 * Entry: 00291bcc
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::listVariables(std::string const&) */

void dice::ref2::io::OldConsole::listVariables(string *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  longlong lVar5;
  byte *pbVar6;
  int iVar7;
  ostream *poVar8;
  ctype *pcVar9;
  char cVar10;
  int in_r4;
  __tree_node_base *p_Var11;
  byte *in_r5;
  uint uVar12;
  int iVar13;
  __tree_node_base *p_Var14;
  int iStack0000001c;
  uint local_110;
  __tree_node_base *local_10c;
  locale alStack_108 [8];
  string asStack_100 [16];
  undefined **local_f0 [2];
  undefined **local_e8;
  undefined **local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  locale alStack_c8 [8];
  undefined1 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined **local_ac [15];
  int local_70;
  int local_6c;
  undefined *local_68;
  undefined *local_64;
  undefined *local_60;
  uint local_5c;
  uint local_58;
  streambuf *local_54;
  
  lVar5 = (longlong)(int)param_1;
  iStack0000001c = in_r4;
  std::string::string(param_1,"");
  puVar4 = PTR_PTR_00968338;
  puVar3 = PTR_PTR_00968330;
  puVar2 = PTR_PTR_0096832c;
  bVar1 = *in_r5;
  local_70 = iStack0000001c;
  local_68 = PTR_PTR_00968340;
  local_6c = iStack0000001c + 0x234;
  local_64 = PTR_PTR_0096833c;
  local_60 = PTR_PTR_00968334;
  local_54 = (streambuf *)&PTR_PTR_0096832c;
  local_58 = (uint)LZCOUNT((uint)(bVar1 >> 7));
  local_5c = local_58 >> 5;
  local_58 = local_58 >> 5;
  for (iVar13 = 0; iVar13 <= *(int *)(iStack0000001c + 0x620); iVar13 = iVar13 + 1) {
    local_10c = *(__tree_node_base **)(local_70 + 0x23c);
    p_Var14 = (__tree_node_base *)(local_6c + 4);
    while( true ) {
      if (local_10c == p_Var14) break;
      if (local_5c == 0) {
        uVar12 = *(uint *)(in_r5 + 4);
      }
      else {
        uVar12 = bVar1 & 0x7f;
      }
      if (((ulonglong)(byte)local_10c[0xc] << 0x20) >> 0x27 == 0) {
        p_Var11 = local_10c + 0xd;
      }
      else {
        p_Var11 = *(__tree_node_base **)(local_10c + 0x14);
      }
      if (local_58 == 0) {
        pbVar6 = *(byte **)(in_r5 + 8);
      }
      else {
        pbVar6 = in_r5 + 1;
      }
      iVar7 = _strnicmp(pbVar6,p_Var11,uVar12);
      if (iVar7 == 0) {
        local_ac[0] = &PTR__ios_00966b48;
        std::iostream::iostream((iostream *)local_f0,local_54);
        local_f0[0] = &PTR__stringstream_00968290;
        local_ac[0] = &PTR__stringstream_009682b8;
        local_e8 = &PTR__stringstream_009682a4;
        local_e4 = &PTR__streambuf_00966b08;
        local_e0 = 0;
        local_dc = 0;
        local_d8 = 0;
        local_d4 = 0;
        local_d0 = 0;
        local_cc = 0;
        std::locale::locale(alStack_c8);
        p_Var11 = local_10c;
        local_e4 = &PTR__stringbuf_00966ac8;
        local_c0 = 0x18;
        local_bc = 0;
        local_b8 = 0;
        local_b4 = 0;
        local_b0 = 0;
        poVar8 = std::operator<<((ostream *)&local_e8,local_10c + 0xc);
        poVar8 = std::operator<<(poVar8," ");
        std::operator<<(poVar8,p_Var11 + 0x18);
        if (iVar13 != 0) {
          poVar8 = std::operator<<((ostream *)&local_e8," (");
          poVar8 = (ostream *)std::ostream::operator<<(poVar8,iVar13);
          std::operator<<(poVar8,")");
        }
        std::ios_base::getloc();
        local_110 = local_110 & 0xffffff;
        pcVar9 = std::__use_facet<std::ctype<char>>(alStack_108,local_110);
        cVar10 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
        std::locale::~locale(alStack_108);
        poVar8 = (ostream *)std::ostream::put((ostream *)&local_e8,cVar10);
        std::ostream::flush(poVar8);
        std::stringstream::str();
        std::string::append((string *)lVar5);
        std::string::~string(asStack_100);
        local_f0[0] = &PTR__stringstream_00968290;
        local_ac[0] = &PTR__stringstream_009682b8;
        local_e8 = &PTR__stringstream_009682a4;
        local_e4 = &PTR__stringbuf_00966ac8;
        std::string::~string((string *)&local_b8);
        local_e4 = &PTR__streambuf_00966b08;
        std::locale::~locale(alStack_c8);
        *(undefined **)((iostream *)local_f0 + *(int *)(puVar2 + -0xc)) = local_68;
        local_e8 = (undefined **)puVar4;
        *(undefined **)((ostream *)&local_e8 + *(int *)(puVar4 + -0xc)) = local_64;
        local_f0[0] = (undefined **)puVar3;
        *(undefined **)((iostream *)local_f0 + *(int *)(puVar3 + -0xc)) = local_60;
        local_ac[0] = &PTR__ios_00966b48;
        std::ios_base::~ios_base((ios_base *)local_ac);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_10c);
    }
    local_70 = local_70 + 100;
    local_6c = local_6c + 100;
  }
  return;
}


