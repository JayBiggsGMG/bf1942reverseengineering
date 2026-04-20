// Original: addSearchMap
// Cleaned: addSearchMap
// Address: 0x08474800


/* dice::bf::ai::AIConsole::addSearchMap(std::string const&, bool, float, float, float, float,
   float, bool, int, int) */

void __thiscall
dice::bf::ai::AIConsole::addSearchMap
          (AIConsole *this,string *param_1,bool param_2,float param_3,float param_4,float param_5,
          float param_6,float param_7,bool param_8,int param_9,int param_10)

{
  int iVar1;
  
  iVar1 = getActiveAIMain();
  if ((iVar1 != 0) && (IAIPathfindingSetup::instance != (int *)0x0)) {
    (**(code **)(*IAIPathfindingSetup::instance + 0x18))
              (IAIPathfindingSetup::instance,param_1,param_2,param_3,param_4,param_5,param_6,param_7
               ,param_8,param_9,param_10,iVar1);
  }
  return;
}

