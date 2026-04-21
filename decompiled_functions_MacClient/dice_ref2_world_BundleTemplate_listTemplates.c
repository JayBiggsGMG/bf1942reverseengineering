/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::listTemplates
 * Entry: 00197ba4
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::listTemplates() const */

void dice::ref2::world::BundleTemplate::listTemplates(void)

{
  undefined *puVar1;
  undefined *puVar2;
  string *in_r3;
  ostream *poVar3;
  ctype *pcVar4;
  char cVar5;
  int in_r4;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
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
  
  iVar6 = *(int *)(in_r4 + 0x184);
  *(undefined4 *)in_r3 = 0;
  puVar7 = *(undefined4 **)(in_r4 + 0x180);
  *(undefined4 *)(in_r3 + 4) = 0;
  puVar8 = puVar7 + iVar6;
  *(undefined4 *)(in_r3 + 8) = 0;
  puVar2 = PTR_PTR_00966ab8;
  puVar1 = PTR_PTR_00966ab4;
  iVar6 = 0;
  if (puVar7 != puVar8) {
    for (; puVar7 != puVar8; puVar7 = puVar7 + 1) {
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
      poVar3 = (ostream *)std::ostream::operator<<((ostream *)&local_d0,iVar6);
      poVar3 = std::operator<<(poVar3," ");
      poVar3 = std::operator<<(poVar3,*puVar7);
      std::ios_base::getloc();
      local_f0 = local_f0 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e8,local_f0);
      cVar5 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_e8);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar5);
      std::ostream::flush(poVar3);
      std::ostringstream::str();
      std::string::append(in_r3);
      std::string::~string(asStack_e0);
      local_d0 = &PTR__ostringstream_00966a6c;
      local_cc = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_a0);
      local_cc = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_b0);
      local_d0 = (undefined **)puVar1;
      *(undefined **)((ostream *)&local_d0 + *(int *)(puVar1 + -0xc)) = puVar2;
      local_94[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_94);
      iVar6 = iVar6 + 1;
    }
  }
  return;
}


