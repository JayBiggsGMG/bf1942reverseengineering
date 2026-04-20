/*
 * Program: Battlefield 1942
 * Function: FUN_00774a20
 * Entry: 00774a20
 * Naming: address-based
 */


void FUN_00774a20(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar4;
  undefined8 uVar3;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [104];
  
  iVar4 = FUN_007a44c8();
  iVar2 = *(int *)(iVar4 + 0x1c);
  if (iVar2 == 8) {
    std::string::string(asStack_80,*(string **)(iVar4 + 0x20));
    uVar1 = **(undefined1 **)(iVar4 + 0x24);
    dVar9 = (double)**(float **)(iVar4 + 0x28);
    dVar8 = (double)**(float **)(iVar4 + 0x2c);
    dVar7 = (double)**(float **)(iVar4 + 0x30);
    dVar6 = (double)**(float **)(iVar4 + 0x34);
    dVar5 = (double)**(float **)(iVar4 + 0x38);
    *(undefined1 *)(iVar4 + 0xa0) = 0;
    uVar3 = dice::bf::ai::AIConsole::getInstance();
    dice::bf::ai::AIConsole::addSearchMap(dVar9,dVar8,dVar7,dVar6,dVar5,uVar3,asStack_80,uVar1);
    std::string::~string(asStack_80);
  }
  else if (iVar2 == 9) {
    std::string::string(asStack_74,*(string **)(iVar4 + 0x20));
    uVar1 = **(undefined1 **)(iVar4 + 0x24);
    dVar9 = (double)**(float **)(iVar4 + 0x28);
    dVar8 = (double)**(float **)(iVar4 + 0x2c);
    dVar7 = (double)**(float **)(iVar4 + 0x30);
    dVar6 = (double)**(float **)(iVar4 + 0x34);
    dVar5 = (double)**(float **)(iVar4 + 0x38);
    *(undefined1 *)(iVar4 + 0xa0) = 0;
    uVar3 = dice::bf::ai::AIConsole::getInstance();
    dice::bf::ai::AIConsole::addSearchMap(dVar9,dVar8,dVar7,dVar6,dVar5,uVar3,asStack_74,uVar1);
    std::string::~string(asStack_74);
  }
  else if (iVar2 == 10) {
    std::string::string(asStack_68,*(string **)(iVar4 + 0x20));
    uVar1 = **(undefined1 **)(iVar4 + 0x24);
    dVar5 = (double)**(float **)(iVar4 + 0x28);
    dVar6 = (double)**(float **)(iVar4 + 0x2c);
    dVar7 = (double)**(float **)(iVar4 + 0x30);
    dVar8 = (double)**(float **)(iVar4 + 0x34);
    dVar9 = (double)**(float **)(iVar4 + 0x38);
    *(undefined1 *)(iVar4 + 0xa0) = 0;
    uVar3 = dice::bf::ai::AIConsole::getInstance();
    dice::bf::ai::AIConsole::addSearchMap(dVar5,dVar6,dVar7,dVar8,dVar9,uVar3,asStack_68,uVar1);
    std::string::~string(asStack_68);
  }
  FUN_007a4514(0);
  return;
}


