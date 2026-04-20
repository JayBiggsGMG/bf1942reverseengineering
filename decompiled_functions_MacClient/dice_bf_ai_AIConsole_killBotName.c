/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::killBotName
 * Entry: 0070b62c
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::killBotName(std::string const&) */

void dice::bf::ai::AIConsole::killBotName(string *param_1)

{
  int *piVar2;
  AIPlayer *this;
  int *piVar3;
  undefined8 uVar1;
  char cVar6;
  uint uVar4;
  ostream *poVar5;
  undefined8 in_r5;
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
  local_90 = 0x18;
  local_b4 = &PTR__stringbuf_00966ac8;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  if (IBotManager::instance == (int *)0x0) {
    std::operator<<((ostream *)&local_b8,"No active BotManager found.");
    std::stringstream::str();
    local_c0[0] = &PTR__stringstream_00968290;
    local_7c[0] = &PTR__stringstream_009682b8;
    local_b8 = &PTR__stringstream_009682a4;
    local_b4 = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_88);
    local_b4 = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_98);
    *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    local_b8 = (undefined **)PTR_PTR_00968338;
    *(undefined **)((ostream *)&local_b8 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
    local_c0[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
    local_7c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_7c);
  }
  else {
    piVar2 = (int *)(**(code **)(*IBotManager::instance + 0x20))(IBotManager::instance,in_r5);
    if (piVar2 == (int *)0x0) {
      poVar5 = std::operator<<((ostream *)&local_b8,"Failed to find bot with name: ");
      poVar5 = std::operator<<(poVar5,in_r5);
      std::operator<<(poVar5,". Check caps.");
      std::stringstream::str();
      local_c0[0] = &PTR__stringstream_00968290;
      local_7c[0] = &PTR__stringstream_009682b8;
      local_b8 = &PTR__stringstream_009682a4;
      local_b4 = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_88);
      local_b4 = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_98);
      *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
      local_b8 = (undefined **)PTR_PTR_00968338;
      *(undefined **)((ostream *)&local_b8 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
      local_c0[0] = (undefined **)PTR_PTR_00968330;
      *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
      local_7c[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_7c);
    }
    else {
      this = (AIPlayer *)(**(code **)(*piVar2 + 0xb4))();
      piVar3 = (int *)AIPlayer::getBFPlayer(this);
      uVar1 = (**(code **)(*piVar3 + 0x48))();
      cVar6 = (**(code **)(*game + 0xb4))(game,uVar1);
      if (cVar6 == '\0') {
        uVar4 = (**(code **)(*piVar2 + 0xe0))(piVar2);
        poVar5 = std::operator<<((ostream *)&local_b8,"Failed to kill bot ");
        poVar5 = std::operator<<(poVar5,in_r5);
        poVar5 = std::operator<<(poVar5," id: ");
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar4);
        std::operator<<(poVar5,".");
        std::stringstream::str();
        local_c0[0] = &PTR__stringstream_00968290;
        local_7c[0] = &PTR__stringstream_009682b8;
        local_b8 = &PTR__stringstream_009682a4;
        local_b4 = &PTR__stringbuf_00966ac8;
        std::string::~string((string *)&local_88);
        local_b4 = &PTR__streambuf_00966b08;
        std::locale::~locale(alStack_98);
        *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
        local_b8 = (undefined **)PTR_PTR_00968338;
        *(undefined **)((ostream *)&local_b8 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c
        ;
        local_c0[0] = (undefined **)PTR_PTR_00968330;
        *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
        local_7c[0] = &PTR__ios_00966b48;
        std::ios_base::~ios_base((ios_base *)local_7c);
      }
      else {
        uVar4 = (**(code **)(*piVar2 + 0xe0))(piVar2);
        poVar5 = std::operator<<((ostream *)&local_b8,"Bot ");
        poVar5 = std::operator<<(poVar5,in_r5);
        poVar5 = std::operator<<(poVar5," id: ");
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar4);
        std::operator<<(poVar5," has been killed.");
        std::stringstream::str();
        local_c0[0] = &PTR__stringstream_00968290;
        local_7c[0] = &PTR__stringstream_009682b8;
        local_b8 = &PTR__stringstream_009682a4;
        local_b4 = &PTR__stringbuf_00966ac8;
        std::string::~string((string *)&local_88);
        local_b4 = &PTR__streambuf_00966b08;
        std::locale::~locale(alStack_98);
        *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
        local_b8 = (undefined **)PTR_PTR_00968338;
        *(undefined **)((ostream *)&local_b8 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c
        ;
        local_c0[0] = (undefined **)PTR_PTR_00968330;
        *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
        local_7c[0] = &PTR__ios_00966b48;
        std::ios_base::~ios_base((ios_base *)local_7c);
      }
    }
  }
  return;
}


