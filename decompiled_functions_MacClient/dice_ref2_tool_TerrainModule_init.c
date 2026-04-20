/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainModule::init
 * Entry: 001c0908
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainModule::init() */

undefined8 dice::ref2::tool::TerrainModule::init(void)

{
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [12];
  string asStack_1c [28];
  
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_009a6588);
  std::string::string(asStack_70,"c_EM_PAINT");
  std::string::string(asStack_64,"0");
  __ZN4dice4ref22io24addConstantToAllConsolesERKSsS4_(asStack_70,asStack_64);
  std::string::~string(asStack_64);
  std::string::~string(asStack_70);
  std::string::string(asStack_58,"c_EM_LEVEL");
  std::string::string(asStack_4c,"1");
  __ZN4dice4ref22io24addConstantToAllConsolesERKSsS4_(asStack_58,asStack_4c);
  std::string::~string(asStack_4c);
  std::string::~string(asStack_58);
  std::string::string(asStack_40,"c_EM_ROAD");
  std::string::string(asStack_34,"2");
  __ZN4dice4ref22io24addConstantToAllConsolesERKSsS4_(asStack_40,asStack_34);
  std::string::~string(asStack_34);
  std::string::~string(asStack_40);
  std::string::string(asStack_28,"c_EM_SMOOTH");
  std::string::string(asStack_1c,"3");
  __ZN4dice4ref22io24addConstantToAllConsolesERKSsS4_(asStack_28,asStack_1c);
  std::string::~string(asStack_1c);
  std::string::~string(asStack_28);
  return 1;
}


