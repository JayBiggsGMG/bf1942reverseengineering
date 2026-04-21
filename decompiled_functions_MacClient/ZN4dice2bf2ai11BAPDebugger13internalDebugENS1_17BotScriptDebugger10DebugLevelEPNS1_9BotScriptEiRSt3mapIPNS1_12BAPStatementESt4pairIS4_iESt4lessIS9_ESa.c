/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai11BAPDebugger13internalDebugENS1_17BotScriptDebugger10DebugLevelEPNS1_9BotScriptEiRSt3mapIPNS1_12BAPStatementESt4pairIS4_iESt4lessIS9_ESaISK_IKS9_SL_EEE
 * Entry: 0062b6f0
 * Naming: semantic
 */


void __ZN4dice2bf2ai11BAPDebugger13internalDebugENS1_17BotScriptDebugger10DebugLevelEPNS1_9BotScriptEiRSt3mapIPNS1_12BAPStatementESt4pairIS4_iESt4lessIS9_ESaISK_IKS9_SL_EEE
               (int param_1,ulonglong param_2,int *param_3,int param_4,int param_5)

{
  ulonglong uVar1;
  int iVar2;
  int *local_f0;
  int local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  string asStack_dc [12];
  string asStack_d0 [16];
  Debug aDStack_c0 [32];
  undefined1 auStack_a0 [160];
  
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_f0 = param_3;
  __ZNKSt14__tree_deleterISt4pairIKPKvS0_IN4dice2bf2ai17BotScriptDebugger10DebugLevelEiEESt20__base_value_compareIS2_S9_St4lessIS2_EESaISK_EE4findIS2_EENSQ_18__generic_iteratorILu7__bool80EEERKT_
            (&local_ec,param_5,&local_f0);
  if (local_ec == param_5 + 4) {
    std::string::~string((string *)&local_e8);
  }
  else if ((*(int *)(local_ec + 0x14) == -1) || (param_4 == *(int *)(local_ec + 0x14))) {
    uVar1 = (ulonglong)*(uint *)(local_ec + 0x10);
    if ((int)param_2 < (int)*(uint *)(local_ec + 0x10)) {
      uVar1 = param_2;
    }
    if ((int)*(uint *)(param_1 + 0x28) < (int)uVar1) {
      uVar1 = (ulonglong)*(uint *)(param_1 + 0x28);
    }
    (**(code **)(*local_f0 + 0x18))(local_f0,uVar1,&local_e8);
    iVar2 = (int)uVar1;
    if (iVar2 == 2) {
      std::string::string(asStack_d0,"");
      std::string::string(asStack_dc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_d0,0,asStack_dc);
      std::operator<<(auStack_a0,&local_e8);
      dice::ref2::Debug::~Debug(aDStack_c0);
      std::string::~string(asStack_dc);
      std::string::~string(asStack_d0);
      std::string::~string((string *)&local_e8);
    }
    else {
      if (iVar2 < 2) {
        if (iVar2 == 0) {
          std::string::~string((string *)&local_e8);
          return;
        }
        if (-1 < iVar2) {
          std::string::~string((string *)&local_e8);
          return;
        }
      }
      else if (iVar2 < 4) {
        std::string::~string((string *)&local_e8);
        return;
      }
      std::string::~string((string *)&local_e8);
    }
  }
  else {
    std::string::~string((string *)&local_e8);
  }
  return;
}


