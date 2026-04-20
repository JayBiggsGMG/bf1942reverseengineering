/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::createLODManager
 * Entry: 0070f494
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::createLODManager(float, float) */

void dice::bf::ai::AIConsole::createLODManager(float param_1,float param_2)

{
  AILODManager *this;
  double dVar1;
  double dVar2;
  undefined **local_c0 [2];
  undefined **local_b8 [8];
  locale alStack_98 [8];
  undefined1 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined **local_7c [31];
  
  dVar2 = (double)param_2;
  dVar1 = (double)param_1;
  local_7c[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_c0,(streambuf *)&PTR_PTR_0096832c);
  local_b8[2] = (undefined **)0x0;
  local_c0[0] = &PTR__stringstream_00968290;
  local_7c[0] = &PTR__stringstream_009682b8;
  local_b8[0] = &PTR__stringstream_009682a4;
  local_b8[1] = &PTR__streambuf_00966b08;
  local_b8[3] = (undefined **)0x0;
  local_b8[4] = (undefined **)0x0;
  local_b8[5] = (undefined **)0x0;
  local_b8[6] = (undefined **)0x0;
  local_b8[7] = (undefined **)0x0;
  std::locale::locale(alStack_98);
  local_8c = 0;
  local_90 = 0x18;
  local_b8[1] = &PTR__stringbuf_00966ac8;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  if (AILODManager::m_instance == 0) {
    this = operator_new(0x34);
    if (this != (AILODManager *)0x0) {
      AILODManager::AILODManager(this,(float)dVar1,(float)dVar2);
    }
    std::operator<<((ostream *)local_b8,"LODManager created.");
  }
  else {
    std::operator<<((ostream *)local_b8,"LODManager already created.");
  }
  std::stringstream::str();
  local_c0[0] = &PTR__stringstream_00968290;
  local_7c[0] = &PTR__stringstream_009682b8;
  local_b8[0] = &PTR__stringstream_009682a4;
  local_b8[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_88);
  local_b8[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_98);
  *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  local_b8[0] = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_b8 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
  local_c0[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
  local_7c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_7c);
  return;
}


