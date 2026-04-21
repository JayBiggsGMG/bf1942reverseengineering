/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolHandler::setToolActive
 * Entry: 005e8f80
 * Naming: semantic
 */


/* dice::ref2::tool::ToolHandler::setToolActive(std::string const&, __bool8 const&) */

undefined8 __thiscall
dice::ref2::tool::ToolHandler::setToolActive(ToolHandler *this,string *param_1,__bool8 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_40 [2];
  uint *local_38;
  uint local_34;
  string asStack_30 [48];
  
  std::string::string(asStack_30,"dice.ref2.tool.");
  std::string::append(asStack_30);
  (**(code **)(*classManager + 0x20))(classManager,asStack_30,local_40);
  uVar3 = 0;
  iVar4 = 0;
  while( true ) {
    if (*(uint *)(this + 4) <= uVar3) {
      std::string::~string(asStack_30);
      return 0;
    }
    uVar1 = (**(code **)(**(int **)(*(int *)this + iVar4) + 0xc))();
    if (local_40[0] == uVar1) break;
    iVar4 = iVar4 + 4;
    uVar3 = uVar3 + 1;
  }
  unactivateAllTools(this);
  iVar4 = uVar3 * 4;
  (**(code **)(**(int **)(*(int *)this + iVar4) + 0x14))(*(int **)(*(int *)this + iVar4),*param_2);
  local_38 = (uint *)(*(int *)(this + 0xc) + (uVar3 >> 3 & 0x1ffffffc));
  local_34 = 1 << (uVar3 & 0x1f);
  if (*param_2 == '\0') {
    *local_38 = *local_38 & ~local_34;
  }
  else {
    *local_38 = *local_38 | local_34;
  }
  iVar2 = std::string::compare(param_1,"ObjectEditor");
  if (iVar2 == 0) {
    objectEditor = *(undefined4 *)(*(int *)this + iVar4);
  }
  else {
    iVar2 = std::string::compare(param_1,"ObjectAssembler");
    if (iVar2 == 0) {
      objectAssembler = *(undefined4 *)(*(int *)this + iVar4);
    }
  }
  std::string::~string(asStack_30);
  return 1;
}


