/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Module::init
 * Entry: 001aaa6c
 * Naming: semantic
 */


/* dice::ref2::world::Module::init() */

undefined8 dice::ref2::world::Module::init(void)

{
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [12];
  string asStack_1c [28];
  
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_009a5208);
  std::string::string(asStack_a0,"IObject*");
  std::string::string(asStack_94,"object");
  __ZN4dice4ref214ConsoleObjects22registerTypeConversionERKSsS4_
            (&mainConsoleObjects,asStack_a0,asStack_94);
  std::string::~string(asStack_94);
  std::string::~string(asStack_a0);
  std::string::string(asStack_88,"world::IObject*");
  std::string::string(asStack_7c,"object");
  __ZN4dice4ref214ConsoleObjects22registerTypeConversionERKSsS4_
            (&mainConsoleObjects,asStack_88,asStack_7c);
  std::string::~string(asStack_7c);
  std::string::~string(asStack_88);
  std::string::string(asStack_70,"IObjectTemplate*");
  std::string::string(asStack_64,"objectTemplate");
  __ZN4dice4ref214ConsoleObjects22registerTypeConversionERKSsS4_
            (&mainConsoleObjects,asStack_70,asStack_64);
  std::string::~string(asStack_64);
  std::string::~string(asStack_70);
  std::string::string(asStack_58,"world::IObjectTemplate*");
  std::string::string(asStack_4c,"objectTemplate");
  __ZN4dice4ref214ConsoleObjects22registerTypeConversionERKSsS4_
            (&mainConsoleObjects,asStack_58,asStack_4c);
  std::string::~string(asStack_4c);
  std::string::~string(asStack_58);
  std::string::string(asStack_40,"const IObjectTemplate*");
  std::string::string(asStack_34,"objectTemplate");
  __ZN4dice4ref214ConsoleObjects22registerTypeConversionERKSsS4_
            (&mainConsoleObjects,asStack_40,asStack_34);
  std::string::~string(asStack_34);
  std::string::~string(asStack_40);
  std::string::string(asStack_28,"const world::IObjectTemplate*");
  std::string::string(asStack_1c,"objectTemplate");
  __ZN4dice4ref214ConsoleObjects22registerTypeConversionERKSsS4_
            (&mainConsoleObjects,asStack_28,asStack_1c);
  std::string::~string(asStack_1c);
  std::string::~string(asStack_28);
  return 1;
}


