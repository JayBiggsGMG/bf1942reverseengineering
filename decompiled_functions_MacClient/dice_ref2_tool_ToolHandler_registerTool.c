/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolHandler::registerTool
 * Entry: 005e8d64
 * Naming: semantic
 */


/* dice::ref2::tool::ToolHandler::registerTool(std::string) */

bool dice::ref2::tool::ToolHandler::registerTool(longlong param_1)

{
  bool bVar1;
  uint local_30;
  uint local_2c;
  uint local_28;
  string asStack_24 [36];
  
  std::string::string(asStack_24,"dice.ref2.tool.");
  std::string::append(asStack_24);
  (**(code **)(*classManager + 0x20))(classManager,asStack_24,&local_2c);
  local_28 = createTool((ToolHandler *)param_1,local_2c);
  bVar1 = local_28 == 0;
  if (bVar1) {
    std::string::~string(asStack_24);
  }
  else {
    Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::push_back
              ((__bitvec_deleter<std::allocator<__bool8>> *)(param_1 + 0xc),0);
    local_30 = (uint)local_30._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_1,&local_28,local_30);
    std::string::~string(asStack_24);
  }
  return !bVar1;
}


