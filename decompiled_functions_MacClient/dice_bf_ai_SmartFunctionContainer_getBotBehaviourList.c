/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SmartFunctionContainer::getBotBehaviourList
 * Entry: 00738300
 * Naming: semantic
 */


/* dice::bf::ai::SmartFunctionContainer::getBotBehaviourList(unsigned int) */

void dice::bf::ai::SmartFunctionContainer::getBotBehaviourList(uint param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  ostream *poVar4;
  ctype *pcVar5;
  char cVar6;
  undefined8 in_r5;
  uint local_f0;
  locale alStack_e8 [8];
  string asStack_e0 [16];
  undefined **local_d0 [2];
  undefined **local_c8 [8];
  locale alStack_a8 [8];
  undefined1 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_8c [35];
  
  iVar2 = (**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,in_r5);
  if (iVar2 == 0) {
    std::string::string((string *)param_1,"NoBot");
  }
  else {
    local_8c[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_d0,(streambuf *)&PTR_PTR_0096832c);
    local_c8[2] = (undefined **)0x0;
    local_d0[0] = &PTR__stringstream_00968290;
    local_8c[0] = &PTR__stringstream_009682b8;
    local_c8[0] = &PTR__stringstream_009682a4;
    local_c8[1] = &PTR__streambuf_00966b08;
    local_c8[3] = (undefined **)0x0;
    local_c8[4] = (undefined **)0x0;
    local_c8[5] = (undefined **)0x0;
    local_c8[6] = (undefined **)0x0;
    local_c8[7] = (undefined **)0x0;
    std::locale::locale(alStack_a8);
    local_9c = 0;
    local_c8[1] = &PTR__stringbuf_00966ac8;
    local_a0 = 0x18;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    uVar3 = BotMain::getNBehaviours();
    iVar2 = 0;
    if ((uVar3 & 0xff) != 0) {
      for (; iVar2 < (int)(uVar3 & 0xff); iVar2 = iVar2 + 1) {
        BotBehaviourManager::getBehaviourName((int)asStack_e0);
        poVar4 = (ostream *)std::ostream::operator<<((ostream *)local_c8,iVar2);
        poVar4 = std::operator<<(poVar4," ");
        std::operator<<(poVar4,asStack_e0);
        std::string::~string(asStack_e0);
        std::ios_base::getloc();
        local_f0 = local_f0 & 0xffffff;
        pcVar5 = std::__use_facet<std::ctype<char>>(alStack_e8,local_f0);
        cVar6 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
        std::locale::~locale(alStack_e8);
        poVar4 = (ostream *)std::ostream::put((ostream *)local_c8,cVar6);
        std::ostream::flush(poVar4);
      }
    }
    std::stringstream::str();
    local_d0[0] = &PTR__stringstream_00968290;
    local_8c[0] = &PTR__stringstream_009682b8;
    local_c8[0] = &PTR__stringstream_009682a4;
    local_c8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_98);
    local_c8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_a8);
    local_c8[0] = (undefined **)PTR_PTR_00968338;
    *(undefined **)((int)local_d0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar1 = PTR_PTR_00968334;
    local_d0[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((int)local_c8 + *(int *)((int)local_c8[0] + -0xc)) = PTR_PTR_0096833c;
    *(undefined **)((int)local_d0 + *(int *)((int)local_d0[0] + -0xc)) = puVar1;
    local_8c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_8c);
  }
  return;
}


