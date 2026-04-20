/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolHandler::isToolActive
 * Entry: 005e9124
 * Naming: semantic
 */


/* dice::ref2::tool::ToolHandler::isToolActive(std::string) */

ulonglong dice::ref2::tool::ToolHandler::isToolActive(int *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_20;
  string asStack_1c [28];
  
  std::string::string(asStack_1c,"dice.ref2.tool.");
  std::string::append(asStack_1c);
  (**(code **)(*classManager + 0x20))(classManager,asStack_1c,&local_20);
  uVar3 = 0;
  iVar4 = 0;
  while( true ) {
    if ((uint)param_1[1] <= uVar3) {
      std::string::~string(asStack_1c);
      return 0;
    }
    uVar2 = (**(code **)(**(int **)(*param_1 + iVar4) + 0xc))();
    if (local_20 == uVar2) break;
    iVar4 = iVar4 + 4;
    uVar3 = uVar3 + 1;
  }
  uVar1 = (ulonglong)(*(uint *)(param_1[3] + (uVar3 >> 3 & 0x1ffffffc)) & 1 << (uVar3 & 0x1f));
  std::string::~string(asStack_1c);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


