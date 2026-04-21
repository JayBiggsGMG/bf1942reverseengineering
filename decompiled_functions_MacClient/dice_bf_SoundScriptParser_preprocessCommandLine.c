/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptParser::preprocessCommandLine
 * Entry: 003d4eb0
 * Naming: semantic
 */


/* dice::bf::SoundScriptParser::preprocessCommandLine(std::string&) */

undefined8 dice::bf::SoundScriptParser::preprocessCommandLine(string *param_1)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = skipLine(param_1);
  if (cVar2 == '\0') {
    cVar2 = correctTemplateLevel(param_1);
    if (cVar2 == '\0') {
      uVar1 = 1;
    }
    else {
      cVar2 = buildMap(param_1);
      if (cVar2 == '\0') {
        cVar2 = replaceMap(param_1);
        if (cVar2 == '\0') {
          cVar2 = include(param_1);
          if (cVar2 == '\0') {
            cVar2 = newPatch(param_1);
            if (cVar2 == '\0') {
              uVar1 = 0;
            }
            else {
              m_patchTemplate = ISoundPatchTemplate::create();
              (**(code **)(*m_performanceTemplate + 8))();
              uVar1 = 1;
            }
          }
          else {
            uVar1 = 1;
          }
        }
        else {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 1;
      }
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


