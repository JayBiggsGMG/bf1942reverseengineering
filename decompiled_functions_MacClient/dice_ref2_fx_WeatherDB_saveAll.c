/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherDB::saveAll
 * Entry: 003598a8
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherDB::saveAll(std::string const&) */

undefined8 __thiscall dice::ref2::fx::WeatherDB::saveAll(WeatherDB *this,string *param_1)

{
  undefined8 uVar1;
  ostream *poVar2;
  ctype *pcVar3;
  char cVar4;
  uint local_e0;
  uint local_dc;
  locale alStack_d8 [8];
  locale alStack_d0 [8];
  string local_c8;
  undefined1 auStack_c7 [3];
  uint local_c4;
  undefined1 *local_c0;
  undefined **local_b8 [8];
  locale alStack_98 [8];
  undefined1 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined **local_7c [31];
  
  if (*(int *)(this + 4) == 0) {
    uVar1 = 0;
  }
  else {
    local_7c[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_b8,(streambuf *)&PTR_PTR_00966ab4);
    local_b8[2] = (undefined **)0x0;
    local_b8[0] = &PTR__ostringstream_00966a6c;
    local_7c[0] = &PTR__ostringstream_00966a80;
    local_b8[1] = &PTR__streambuf_00966b08;
    local_b8[3] = (undefined **)0x0;
    local_b8[4] = (undefined **)0x0;
    local_b8[5] = (undefined **)0x0;
    local_b8[6] = (undefined **)0x0;
    local_b8[7] = (undefined **)0x0;
    std::locale::locale(alStack_98);
    local_8c = 0;
    local_90 = 0x10;
    local_b8[1] = &PTR__stringbuf_00966ac8;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    poVar2 = std::operator<<((ostream *)local_b8,"rem\nrem *** Weather Data Base  ***\nrem");
    std::ios_base::getloc();
    local_e0 = (uint)local_e0._1_3_;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_d8,local_e0);
    cVar4 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_d8);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar4);
    std::ostream::flush(poVar2);
    poVar2 = std::operator<<((ostream *)local_b8,"Weather.initWeather");
    std::ios_base::getloc();
    local_dc = (uint)local_dc._1_3_;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_d0,local_dc);
    cVar4 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_d0);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar4);
    std::ostream::flush(poVar2);
    if (*(int *)(this + 0xc) != 0) {
      WeatherParticleSystem::save
                ((WeatherParticleSystem *)**(undefined4 **)(this + 8),(ostringstream *)local_b8);
    }
    std::ostringstream::str();
    if ((ulonglong)(LZCOUNT((uint)((byte)local_c8 >> 7)) << 0x20) >> 0x25 != 0) {
      local_c4 = (byte)local_c8 & 0x7f;
      local_c0 = auStack_c7;
    }
    uVar1 = (**(code **)(*io::fileManager + 0x24))(io::fileManager,param_1,local_c0,local_c4,1);
    std::string::~string(&local_c8);
    local_b8[0] = &PTR__ostringstream_00966a6c;
    local_7c[0] = &PTR__ostringstream_00966a80;
    local_b8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_88);
    local_b8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_98);
    local_b8[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_b8 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_7c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_7c);
  }
  return uVar1;
}


