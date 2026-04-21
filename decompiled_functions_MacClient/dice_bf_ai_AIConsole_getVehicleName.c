/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getVehicleName
 * Entry: 0070c9c0
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getVehicleName(unsigned int) const */

void dice::bf::ai::AIConsole::getVehicleName(uint param_1)

{
  undefined *puVar1;
  int *piVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  char cVar5;
  ulonglong in_r5;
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
  
  piVar2 = IAIPathfinding::instance;
  if (IAIPathfinding::instance == (int *)0x0) {
    std::string::string((string *)param_1,(char *)0x0);
  }
  else {
    uVar3 = (**(code **)(*IAIPathfinding::instance + 0x10))(IAIPathfinding::instance);
    if ((in_r5 & 0xffffffff) < (uVar3 & 0xffffffff)) {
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
      uVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2,in_r5);
      std::operator<<((ostream *)&local_b8,uVar4);
      cVar5 = (**(code **)(*piVar2 + 0x14))(piVar2,in_r5);
      if (cVar5 == '\0') {
        std::operator<<((ostream *)&local_b8," (Not used)");
      }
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
      puVar1 = PTR_PTR_00968334;
      local_c0[0] = (undefined **)PTR_PTR_00968330;
      *(undefined **)((ostream *)&local_b8 + *(int *)((int)local_b8 + -0xc)) = PTR_PTR_0096833c;
      *(undefined **)((int)local_c0 + *(int *)((int)local_c0[0] + -0xc)) = puVar1;
      local_7c[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_7c);
    }
    else {
      std::string::string((string *)param_1,"Invalid vehicle id");
    }
  }
  return;
}


