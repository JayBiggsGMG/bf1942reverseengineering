/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptCommand::execute
 * Entry: 003d38f0
 * Naming: semantic
 */


/* dice::bf::SoundScriptCommand::execute(std::string, std::string const&,
   dice::bf::ISoundPatchTemplate*) */

void dice::bf::SoundScriptCommand::execute(string *param_1,string *param_2,int *param_3)

{
  int unaff_10000314;
  char cVar3;
  int iVar1;
  ulong uVar2;
  double dVar4;
  undefined4 local_20;
  string asStack_1c [28];
  
  if (m_stringToCommand == 0) {
    buildTranslationMap();
  }
  std::string::string(asStack_1c,param_1);
  cVar3 = ScriptUtil::translate(asStack_1c,&local_20,m_stringToCommand);
  std::string::~string(asStack_1c);
  if (cVar3 != '\0') {
    m_scriptTemplate = param_3;
    switch(local_20) {
    case 0:
      commandLoad(param_2);
      break;
    case 1:
      commandLoad(param_2);
      (**(code **)(*m_scriptTemplate + 0xc))();
      break;
    case 2:
      (**(code **)(*param_3 + 0x10))(param_3);
      break;
    case 3:
      (**(code **)(*param_3 + 0x14))(param_3);
      break;
    case 4:
      if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
        param_2 = param_2 + 1;
      }
      else {
        param_2 = *(string **)(param_2 + 8);
      }
      dVar4 = _atof((char *)param_2);
      (**(code **)(*m_scriptTemplate + 0x1c))((double)(float)dVar4);
      break;
    case 5:
      if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
        param_2 = param_2 + 1;
      }
      else {
        param_2 = *(string **)(param_2 + 8);
      }
      dVar4 = _atof((char *)param_2);
      (**(code **)(*m_scriptTemplate + 0x20))((double)(float)dVar4);
      break;
    case 6:
      if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
        param_2 = param_2 + 1;
      }
      else {
        param_2 = *(string **)(param_2 + 8);
      }
      dVar4 = _atof((char *)param_2);
      (**(code **)(*m_scriptTemplate + 0x24))((double)(float)dVar4);
      break;
    case 7:
      if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
        param_2 = param_2 + 1;
      }
      else {
        param_2 = *(string **)(param_2 + 8);
      }
      iVar1 = _atoi((char *)param_2);
      (**(code **)(*m_scriptTemplate + 0x28))(m_scriptTemplate,iVar1);
      break;
    case 8:
      commandTrigger(param_2);
      break;
    case 9:
      commandRandomStartPitch(param_2);
      break;
    case 10:
      (**(code **)(*param_3 + 0x40))(param_3);
      break;
    case 0xb:
      (**(code **)(*param_3 + 0x44))(param_3);
      break;
    case 0xc:
      commandControlSource(param_2);
      break;
    case 0xd:
      commandControlDestination(param_2);
      break;
    case 0xe:
      commandEnvelope(param_2);
      break;
    case 0xf:
      if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
        param_2 = param_2 + 1;
      }
      else {
        param_2 = *(string **)(param_2 + 8);
      }
      dVar4 = _atof((char *)param_2);
      (**(code **)(*m_scriptTemplate + 0x54))((double)(float)dVar4);
      break;
    case 0x10:
      if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
        param_2 = param_2 + 1;
      }
      else {
        param_2 = *(string **)(unaff_10000314 + 8);
      }
      uVar2 = _strtoul((char *)param_2,(char **)0x0,10);
      (**(code **)(*m_scriptTemplate + 0x58))(m_scriptTemplate,uVar2);
      break;
    case 0x12:
      commandRandomPlay(param_2);
      break;
    case 0x13:
      commandRelativePosition(param_2);
      break;
    case 0x14:
      (**(code **)(*param_3 + 0x3c))(param_3);
      break;
    case 0x15:
      commandStop(param_2);
      break;
    case 0x16:
      commandAddGroup(param_2);
    }
  }
  return;
}


