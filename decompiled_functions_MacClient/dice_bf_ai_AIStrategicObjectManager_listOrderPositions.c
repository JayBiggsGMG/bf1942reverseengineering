/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::listOrderPositions
 * Entry: 00620be0
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::listOrderPositions() */

void dice::bf::ai::AIStrategicObjectManager::listOrderPositions(void)

{
  int *piVar1;
  string *in_r3;
  float *pfVar4;
  undefined8 uVar2;
  ostream *poVar5;
  ostream *poVar6;
  ulonglong uVar3;
  int in_r4;
  ulonglong uVar7;
  undefined **local_c0 [8];
  locale alStack_a0 [8];
  undefined1 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined **local_84 [33];
  
  if ((*(int *)(in_r4 + 0x38) == in_r4 + 0x24) || (IAIPathfinding::instance == (int *)0x0)) {
    std::string::string(in_r3,"");
  }
  else {
    local_84[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_c0,(streambuf *)&PTR_PTR_00966ab4);
    local_c0[2] = (undefined **)0x0;
    local_c0[0] = &PTR__ostringstream_00966a6c;
    local_84[0] = &PTR__ostringstream_00966a80;
    local_c0[1] = &PTR__streambuf_00966b08;
    local_c0[3] = (undefined **)0x0;
    local_c0[4] = (undefined **)0x0;
    local_c0[5] = (undefined **)0x0;
    local_c0[6] = (undefined **)0x0;
    local_c0[7] = (undefined **)0x0;
    std::locale::locale(alStack_a0);
    local_94 = 0;
    local_c0[1] = &PTR__stringbuf_00966ac8;
    local_98 = 0x10;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    for (uVar7 = 0; uVar3 = (**(code **)(*IAIPathfinding::instance + 8))(),
        (uVar7 & 0xffffffff) < (uVar3 & 0xffffffff); uVar7 = uVar7 + 1) {
      piVar1 = *(int **)(*(int *)(in_r4 + 0x38) + 0x18);
      pfVar4 = (float *)(**(code **)(*piVar1 + 0x14))(piVar1,uVar7,1);
      uVar2 = (**(code **)(*IAIPathfinding::instance + 0x1c))(IAIPathfinding::instance,uVar7);
      poVar5 = (ostream *)std::ostream::operator<<((ostream *)local_c0,(int)uVar7);
      poVar5 = std::operator<<(poVar5," ");
      poVar5 = std::operator<<(poVar5,uVar2);
      poVar5 = std::operator<<(poVar5," ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar5,*pfVar4);
      std::operator<<(poVar6,'/');
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,pfVar4[1]);
      std::operator<<(poVar5,"\n");
    }
    std::ostringstream::str();
    local_c0[0] = &PTR__ostringstream_00966a6c;
    local_84[0] = &PTR__ostringstream_00966a80;
    local_c0[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_90);
    local_c0[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_a0);
    local_c0[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_84[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_84);
  }
  return;
}


