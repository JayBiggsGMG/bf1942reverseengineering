/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssemblerModule::getClassList
 * Entry: 001e53d0
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssemblerModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall
dice::ref2::tool::ObjectAssemblerModule::getClassList(ObjectAssemblerModule *this,vector *param_1)

{
  uint local_40;
  string asStack_3c [12];
  undefined4 local_30;
  string asStack_2c [12];
  code *local_20;
  
  std::string::string(asStack_3c,"dice.ref2.tool.ObjectAssembler");
  local_30 = 0x53729;
  std::string::string(asStack_2c,asStack_3c);
  local_20 = ObjectAssembler::create;
  local_40 = (uint)local_40._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_30,local_40);
  std::string::~string(asStack_2c);
  std::string::~string(asStack_3c);
  return;
}


