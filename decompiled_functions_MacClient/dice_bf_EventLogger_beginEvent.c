/*
 * Program: Battlefield 1942
 * Function: dice::bf::EventLogger::beginEvent
 * Entry: 0054d408
 * Naming: semantic
 */


/* dice::bf::EventLogger::beginEvent(std::string const&, dice::ref2::world::IPlayer const*) */

void __thiscall
dice::bf::EventLogger::beginEvent(EventLogger *this,string *param_1,IPlayer *param_2)

{
  undefined *puVar1;
  ostream *poVar2;
  ctype *pcVar3;
  char cVar7;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  double dVar8;
  uint local_130;
  locale alStack_128 [8];
  string asStack_120 [12];
  string asStack_114 [12];
  string asStack_108 [12];
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  string asStack_f0 [12];
  string asStack_e4 [12];
  undefined **local_d8 [2];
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
  
  if (*(int *)this != 0) {
    dVar8 = (double)ref2::io::System::getExactTime();
    local_94[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_d8,(streambuf *)&PTR_PTR_0096832c);
    local_c8 = 0;
    local_d8[0] = &PTR__stringstream_00968290;
    local_94[0] = &PTR__stringstream_009682b8;
    local_d0 = &PTR__stringstream_009682a4;
    local_cc = &PTR__streambuf_00966b08;
    local_c4 = 0;
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    std::locale::locale(alStack_b0);
    local_a4 = 0;
    local_cc = &PTR__stringbuf_00966ac8;
    local_a8 = 0x18;
    local_a0 = 0;
    local_9c = 0;
    local_98 = 0;
    poVar2 = std::operator<<((ostream *)&local_d0,"<bf:event name=\"");
    poVar2 = std::operator<<(poVar2,param_1);
    poVar2 = std::operator<<(poVar2,"\" timestamp=\"");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,dVar8);
    poVar2 = std::operator<<(poVar2,"\">");
    std::ios_base::getloc();
    local_130 = (uint)local_130._1_3_;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_128,local_130);
    cVar7 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_128);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar7);
    std::ostream::flush(poVar2);
    std::stringstream::str();
    writeCompressed(this,asStack_120);
    if (param_2 != (IPlayer *)0x0) {
      std::string::string(asStack_114,"player_id");
      iVar4 = (**(code **)(*(int *)param_2 + 0x48))(param_2);
      addEventParam(this,asStack_114,iVar4);
      std::string::~string(asStack_114);
      piVar5 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
      if (piVar5 == (int *)0x0) {
        std::string::string(asStack_f0,"player_location");
        std::string::string(asStack_e4,"(unknown)");
        __ZN4dice2bf11EventLogger13addEventParamERKSsS4_(this,asStack_f0,asStack_e4);
        std::string::~string(asStack_e4);
        std::string::~string(asStack_f0);
      }
      else {
        std::string::string(asStack_108,"player_location");
        puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x30))(piVar5);
        local_f4 = puVar6[2];
        local_f8 = puVar6[1];
        local_fc = *puVar6;
        addEventParam(this,asStack_108,(Vec3 *)&local_fc);
        std::string::~string(asStack_108);
      }
    }
    std::string::~string(asStack_120);
    local_d8[0] = &PTR__stringstream_00968290;
    local_94[0] = &PTR__stringstream_009682b8;
    local_d0 = &PTR__stringstream_009682a4;
    local_cc = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_a0);
    local_cc = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_b0);
    local_d0 = (undefined **)PTR_PTR_00968338;
    *(undefined **)((int)local_d8 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar1 = PTR_PTR_00968334;
    local_d8[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((ostream *)&local_d0 + *(int *)((int)local_d0 + -0xc)) = PTR_PTR_0096833c;
    *(undefined **)((int)local_d8 + *(int *)((int)local_d8[0] + -0xc)) = puVar1;
    local_94[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_94);
  }
  return;
}


