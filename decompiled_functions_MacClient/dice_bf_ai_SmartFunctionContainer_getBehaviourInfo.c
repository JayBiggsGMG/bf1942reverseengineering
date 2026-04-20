/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SmartFunctionContainer::getBehaviourInfo
 * Entry: 00738564
 * Naming: semantic
 */


/* dice::bf::ai::SmartFunctionContainer::getBehaviourInfo(unsigned int, unsigned int) */

void dice::bf::ai::SmartFunctionContainer::getBehaviourInfo(uint param_1,uint param_2)

{
  int *piVar1;
  undefined *puVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  ostream *poVar6;
  ctype *pcVar7;
  char cVar8;
  int in_r5;
  undefined8 in_r6;
  int iVar9;
  double dVar10;
  uint local_d0;
  locale alStack_c8 [8];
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
  
  uVar3 = (**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,in_r6);
  if ((uVar3 & 0xffffffff) == 0) {
    std::string::string((string *)param_1,"NoBot");
  }
  else {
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
    iVar4 = BotMain::getCurrentBehaviourMods((BotMain *)uVar3);
    iVar5 = BotMain::getBehaviourUrgencyGenerators((BotMain *)uVar3);
    iVar9 = in_r5 * 4;
    piVar1 = *(int **)(iVar5 + iVar9);
    if (piVar1 == (int *)0x0) {
      poVar6 = std::operator<<((ostream *)&local_b8,"0");
      poVar6 = std::operator<<(poVar6," ");
      std::ostream::operator<<(poVar6,*(float *)(iVar4 + iVar9));
    }
    else {
      dVar10 = (double)(**(code **)(*piVar1 + 8))(piVar1,uVar3);
      poVar6 = (ostream *)std::ostream::operator<<((ostream *)&local_b8,(float)dVar10);
      poVar6 = std::operator<<(poVar6," ");
      std::ostream::operator<<(poVar6,*(float *)(iVar4 + iVar9));
    }
    std::ios_base::getloc();
    local_d0 = (uint)local_d0._1_3_;
    pcVar7 = std::__use_facet<std::ctype<char>>(alStack_c8,local_d0);
    cVar8 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
    std::locale::~locale(alStack_c8);
    poVar6 = (ostream *)std::ostream::put((ostream *)&local_b8,cVar8);
    std::ostream::flush(poVar6);
    std::stringstream::str();
    local_c0[0] = &PTR__stringstream_00968290;
    local_7c[0] = &PTR__stringstream_009682b8;
    local_b8 = &PTR__stringstream_009682a4;
    local_b4 = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_88);
    local_b4 = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_98);
    local_b8 = (undefined **)PTR_PTR_00968338;
    *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar2 = PTR_PTR_00968334;
    local_c0[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((ostream *)&local_b8 + *(int *)((int)local_b8 + -0xc)) = PTR_PTR_0096833c;
    *(undefined **)((int)local_c0 + *(int *)((int)local_c0[0] + -0xc)) = puVar2;
    local_7c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_7c);
  }
  return;
}


