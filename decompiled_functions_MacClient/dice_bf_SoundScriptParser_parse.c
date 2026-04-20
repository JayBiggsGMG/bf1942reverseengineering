/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptParser::parse
 * Entry: 003d4ca8
 * Naming: semantic
 */


/* dice::bf::SoundScriptParser::parse(std::string const&, dice::bf::IPerformanceTemplate*) */

undefined8 dice::bf::SoundScriptParser::parse(string *param_1,IPerformanceTemplate *param_2)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (param_2 == (IPerformanceTemplate *)0x0) {
    uVar1 = 0;
  }
  else {
    (**(code **)(*(int *)param_2 + 0xc))(param_2);
    m_performanceTemplate = param_2;
    cVar2 = openFile(param_1);
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      while( true ) {
        cVar2 = eof();
        if (cVar2 != '\0') break;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        getLine((string *)&local_20);
        parseLine((string *)&local_20);
        std::string::~string((string *)&local_20);
      }
      closeFile();
      resetParser();
      uVar1 = 1;
    }
  }
  return uVar1;
}


