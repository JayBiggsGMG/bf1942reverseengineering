/*
 * Program: Battlefield 1942
 * Function: FUN_007625e0
 * Entry: 007625e0
 * Naming: address-based
 */


void FUN_007625e0(void)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  string asStack_50 [12];
  string asStack_44 [68];
  
  iVar1 = FUN_007a44cc();
  if (*(int *)(iVar1 + 0x1c) == 5) {
    std::string::string(asStack_50,*(string **)(iVar1 + 0x20));
    dVar2 = (double)**(float **)(iVar1 + 0x24);
    dVar3 = (double)**(float **)(iVar1 + 0x28);
    dVar4 = (double)**(float **)(iVar1 + 0x2c);
    dVar5 = (double)**(float **)(iVar1 + 0x30);
    *(undefined1 *)(iVar1 + 0xa0) = 0;
    dice::bf::ai::BotBehaviourManager::getInstance();
    dice::bf::ai::BotBehaviourManager::createUCXInverse
              (asStack_44,(float)dVar2,(float)dVar3,(float)dVar4,(float)dVar5);
    std::string::~string(asStack_44);
    std::string::~string(asStack_50);
  }
  FUN_007a4518(0);
  return;
}


