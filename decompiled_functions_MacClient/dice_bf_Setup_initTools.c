/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::initTools
 * Entry: 005d56a0
 * Naming: semantic
 */


/* dice::bf::Setup::initTools() */

undefined8 dice::bf::Setup::initTools(void)

{
  char cVar2;
  undefined8 uVar1;
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  std::string::string(asStack_40,"ObjectEditor");
  cVar2 = ref2::tool::ToolHandler::registerTool(&ref2::tool::toolHandler,asStack_40);
  std::string::~string(asStack_40);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    std::string::string(asStack_34,"Benchmark");
    cVar2 = ref2::tool::ToolHandler::registerTool(&ref2::tool::toolHandler,asStack_34);
    std::string::~string(asStack_34);
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      std::string::string(asStack_28,"ObjectAssembler");
      uVar1 = ref2::tool::ToolHandler::registerTool(&ref2::tool::toolHandler,asStack_28);
      std::string::~string(asStack_28);
    }
  }
  return uVar1;
}


