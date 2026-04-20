/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::listLayers
 * Entry: 00216d3c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::listLayers() */

void dice::ref2::tool::ObjectTemplateAdm::listLayers(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulonglong uVar3;
  string *in_r3;
  ostream *poVar4;
  ctype *pcVar5;
  char cVar6;
  int in_r4;
  char *pcVar7;
  byte *pbVar8;
  char *pcVar9;
  int iVar10;
  uint local_f0;
  locale alStack_e8 [8];
  string asStack_e0 [16];
  undefined **local_d0;
  undefined **local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  locale alStack_b0 [8];
  undefined1 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined **local_94 [37];
  
  *(undefined4 *)in_r3 = 0;
  *(undefined4 *)(in_r3 + 4) = 0;
  *(undefined4 *)(in_r3 + 8) = 0;
  puVar2 = PTR_PTR_00966ab8;
  puVar1 = PTR_PTR_00966ab4;
  pbVar8 = (byte *)(in_r4 + 4);
  iVar10 = 0;
  do {
    local_94[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)&local_d0,(streambuf *)&PTR_PTR_00966ab4);
    local_d0 = &PTR__ostringstream_00966a6c;
    local_cc = &PTR__streambuf_00966b08;
    local_c8 = 0;
    local_c4 = 0;
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    std::locale::locale(alStack_b0);
    local_cc = &PTR__stringbuf_00966ac8;
    local_a8 = 0x10;
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_98 = 0;
    if (((ulonglong)*pbVar8 << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)*pbVar8 & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(in_r4 + 8);
    }
    if (uVar3 != 0) {
      pcVar7 = "";
      if (iVar10 == mActiveLayerId) {
        pcVar7 = "is active";
      }
      pcVar9 = " ";
      if (*(char *)(in_r4 + 0x10) != '\0') {
        pcVar9 = " is hidden ";
      }
      poVar4 = (ostream *)std::ostream::operator<<((ostream *)&local_d0,iVar10);
      poVar4 = std::operator<<(poVar4,' ');
      poVar4 = std::operator<<(poVar4,pbVar8);
      poVar4 = std::operator<<(poVar4,pcVar9);
      poVar4 = std::operator<<(poVar4,pcVar7);
      std::ios_base::getloc();
      local_f0 = local_f0 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_e8,local_f0);
      cVar6 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_e8);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar6);
      std::ostream::flush(poVar4);
      std::ostringstream::str();
      std::string::append(in_r3);
      std::string::~string(asStack_e0);
    }
    local_d0 = &PTR__ostringstream_00966a6c;
    local_cc = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_a0);
    local_cc = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_b0);
    local_d0 = (undefined **)puVar1;
    *(undefined **)((ostream *)&local_d0 + *(int *)(puVar1 + -0xc)) = puVar2;
    local_94[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_94);
    iVar10 = iVar10 + 1;
    pbVar8 = pbVar8 + 0x10;
    in_r4 = in_r4 + 0x10;
  } while (iVar10 < 0x80);
  return;
}


