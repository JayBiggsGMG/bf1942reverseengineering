/*
 * Program: Battlefield 1942
 * Function: dice::bf::EventLogger::addEventParam
 * Entry: 0054dd88
 * Naming: semantic
 */


/* dice::bf::EventLogger::addEventParam(std::string const&, dice::ref2::Vec3 const&) */

void __thiscall
dice::bf::EventLogger::addEventParam(EventLogger *this,string *param_1,Vec3 *param_2)

{
  undefined *puVar1;
  ostream *poVar2;
  ctype *pcVar3;
  char cVar4;
  uint local_e0;
  locale alStack_d8 [8];
  string asStack_d0 [16];
  undefined **local_c0 [2];
  undefined **local_b8;
  undefined **local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  locale alStack_98 [8];
  undefined1 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined **local_7c [31];
  
  if (*(int *)this != 0) {
    local_7c[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_c0,(streambuf *)&PTR_PTR_0096832c);
    local_b0 = 0;
    local_c0[0] = &PTR__stringstream_00968290;
    local_7c[0] = &PTR__stringstream_009682b8;
    local_b8 = &PTR__stringstream_009682a4;
    local_b4 = &PTR__streambuf_00966b08;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0;
    std::locale::locale(alStack_98);
    local_8c = 0;
    local_b4 = &PTR__stringbuf_00966ac8;
    local_90 = 0x18;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    poVar2 = std::operator<<((ostream *)&local_b8,"    <bf:param type=\"vec3\" name=\"");
    poVar2 = std::operator<<(poVar2,param_1);
    std::operator<<(poVar2,"\">");
    poVar2 = (ostream *)std::ostream::operator<<((ostream *)&local_b8,*(float *)param_2);
    poVar2 = std::operator<<(poVar2,"/");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(param_2 + 4));
    poVar2 = std::operator<<(poVar2,"/");
    std::ostream::operator<<(poVar2,*(float *)(param_2 + 8));
    poVar2 = std::operator<<((ostream *)&local_b8,"</bf:param>");
    std::ios_base::getloc();
    local_e0 = (uint)local_e0._1_3_;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_d8,local_e0);
    cVar4 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_d8);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar4);
    std::ostream::flush(poVar2);
    std::stringstream::str();
    writeCompressed(this,asStack_d0);
    std::string::~string(asStack_d0);
    local_c0[0] = &PTR__stringstream_00968290;
    local_7c[0] = &PTR__stringstream_009682b8;
    local_b8 = &PTR__stringstream_009682a4;
    local_b4 = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_88);
    local_b4 = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_98);
    local_b8 = (undefined **)PTR_PTR_00968338;
    *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar1 = PTR_PTR_00968334;
    local_c0[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((ostream *)&local_b8 + *(int *)((int)local_b8 + -0xc)) = PTR_PTR_0096833c;
    *(undefined **)((int)local_c0 + *(int *)((int)local_c0[0] + -0xc)) = puVar1;
    local_7c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_7c);
  }
  return;
}


