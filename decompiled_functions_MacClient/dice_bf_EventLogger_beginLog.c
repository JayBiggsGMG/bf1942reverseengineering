/*
 * Program: Battlefield 1942
 * Function: dice::bf::EventLogger::beginLog
 * Entry: 0054b2e8
 * Naming: semantic
 */


/* dice::bf::EventLogger::beginLog() */

void __thiscall dice::bf::EventLogger::beginLog(EventLogger *this)

{
  undefined *puVar1;
  ostream *poVar2;
  ctype *pcVar3;
  char cVar4;
  uint local_f0;
  uint local_ec;
  locale alStack_e8 [8];
  locale alStack_e0 [8];
  string asStack_d8 [16];
  undefined **local_c8 [2];
  undefined **local_c0;
  undefined **local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  locale alStack_a0 [8];
  undefined1 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined **local_84 [33];
  
  if (*(int *)this != 0) {
    this[0x46] = (EventLogger)0x1;
    local_84[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_c8,(streambuf *)&PTR_PTR_0096832c);
    local_b8 = 0;
    local_c8[0] = &PTR__stringstream_00968290;
    local_84[0] = &PTR__stringstream_009682b8;
    local_c0 = &PTR__stringstream_009682a4;
    local_bc = &PTR__streambuf_00966b08;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    std::locale::locale(alStack_a0);
    local_94 = 0;
    local_bc = &PTR__stringbuf_00966ac8;
    local_98 = 0x18;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    poVar2 = std::operator<<((ostream *)&local_c0,"<?xml version=\"1.0\" encoding=\"iso-8859-1\"?>")
    ;
    std::ios_base::getloc();
    local_ec = (uint)local_ec._1_3_;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_e0,local_ec);
    cVar4 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_e0);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar4);
    poVar2 = (ostream *)std::ostream::flush(poVar2);
    poVar2 = std::operator<<(poVar2,
                             "<bf:log version=\"1.1\" xmlns:bf=\"http://www.dice.se/xmlns/bf/1.1\">"
                            );
    std::ios_base::getloc();
    local_f0 = (uint)local_f0._1_3_;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_e8,local_f0);
    cVar4 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_e8);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar4);
    std::ostream::flush(poVar2);
    std::stringstream::str();
    writeCompressed(this,asStack_d8);
    std::string::~string(asStack_d8);
    local_c8[0] = &PTR__stringstream_00968290;
    local_84[0] = &PTR__stringstream_009682b8;
    local_c0 = &PTR__stringstream_009682a4;
    local_bc = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_90);
    local_bc = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_a0);
    local_c0 = (undefined **)PTR_PTR_00968338;
    *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar1 = PTR_PTR_00968334;
    local_c8[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((ostream *)&local_c0 + *(int *)((int)local_c0 + -0xc)) = PTR_PTR_0096833c;
    *(undefined **)((int)local_c8 + *(int *)((int)local_c8[0] + -0xc)) = puVar1;
    local_84[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_84);
  }
  return;
}


