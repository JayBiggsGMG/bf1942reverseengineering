/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Module::getClassList
 * Entry: 00739f0c
 * Naming: semantic
 */


/* dice::bf::ai::Module::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall dice::bf::ai::Module::getClassList(Module *this,vector *param_1)

{
  string asStack_30 [12];
  ClassRegInfo aCStack_24 [36];
  
  std::string::string(asStack_30,"dice.bf.ai.DummyObject");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_24,&DAT_00986f73,asStack_30,
             ClassFactory<dice::bf::ai::DummyObjectTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_24);
  ref2::ClassRegInfo::~ClassRegInfo(aCStack_24);
  std::string::~string(asStack_30);
  return;
}


