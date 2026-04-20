/*
 * Program: Battlefield 1942
 * Function: dice::bf::Vars::getString
 * Entry: 005e976c
 * Naming: semantic
 */


/* dice::bf::Vars::getString(char const*, char const*) */

char * dice::bf::Vars::getString(char *param_1,char *param_2)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  double dVar4;
  int local_150;
  undefined1 auStack_14c [4];
  undefined4 local_148 [2];
  int local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  float local_130;
  undefined4 local_12c;
  undefined4 local_128;
  char *local_124;
  char acStack_120 [64];
  char acStack_e0 [64];
  char acStack_a0 [64];
  char acStack_60 [96];
  
  pvVar2 = DAT_00a91fd8;
  if ((DAT_00a91fd8 == (void *)0x0) && (pvVar2 = operator_new(0xc), pvVar2 != (void *)0x0)) {
    __ZNSt14__list_deleterIN18_unnamed_Vars_cpp_11ConfigValueESaIS1_EEC2Ev();
  }
  DAT_00a91fd8 = pvVar2;
  FUN_005e9524(&local_150,param_1);
  if (local_150 == (int)DAT_00a91fd8 + 4) {
    local_13c = 0;
    local_138 = 0;
    local_134 = 0;
    local_12c = 0;
    local_128 = 0;
    local_124 = (char *)0x0;
    std::string::assign((string *)&local_13c,param_1);
    local_140 = 2;
    if (param_2 == (char *)0x0) {
      pcVar3 = "";
      std::string::~string((string *)&local_12c);
      std::string::~string((string *)&local_13c);
    }
    else {
      std::string::assign((string *)&local_12c,param_2);
      if (local_140 == 1) {
        pcVar3 = local_124;
        if (((ulonglong)(byte)local_12c._0_1_ << 0x20) >> 0x27 == 0) {
          pcVar3 = (char *)((int)&local_12c + 1);
        }
        dVar4 = _atof(pcVar3);
        local_130 = (float)dVar4;
      }
      else if (local_140 == 0) {
        pcVar3 = local_124;
        if (((ulonglong)(byte)local_12c._0_1_ << 0x20) >> 0x27 == 0) {
          pcVar3 = (char *)((int)&local_12c + 1);
        }
        local_130 = (float)_atoi(pcVar3);
      }
      local_148[0] = *(undefined4 *)((int)DAT_00a91fd8 + 8);
      __ZNSt14__list_deleterIN18_unnamed_Vars_cpp_11ConfigValueESaIS1_EE6insertENS3_16generic_iteratorILu7__bool80EEERKS1_
                (auStack_14c,DAT_00a91fd8,local_148,&local_140);
      iVar1 = *(int *)((int)DAT_00a91fd8 + 8);
      if (*(int *)(iVar1 + 8) == 1) {
        _sprintf(acStack_120,"%f",(ulonglong)(double)*(float *)(iVar1 + 0x18) >> 0x20,
                 (ulonglong)(double)*(float *)(iVar1 + 0x18) & 0xffffffff);
        std::string::assign((string *)(iVar1 + 0x1c),acStack_120);
      }
      else if (*(int *)(iVar1 + 8) == 0) {
        _sprintf(acStack_e0,"%d",(ulonglong)*(uint *)(iVar1 + 0x18));
        std::string::assign((string *)(iVar1 + 0x1c),acStack_e0);
      }
      if (((ulonglong)*(byte *)(iVar1 + 0x1c) << 0x20) >> 0x27 == 0) {
        pcVar3 = (char *)(iVar1 + 0x1d);
      }
      else {
        pcVar3 = *(char **)(iVar1 + 0x24);
      }
      std::string::~string((string *)&local_12c);
      std::string::~string((string *)&local_13c);
    }
  }
  else {
    if (*(int *)(local_150 + 8) == 1) {
      _sprintf(acStack_a0,"%f",(ulonglong)(double)*(float *)(local_150 + 0x18) >> 0x20,
               (ulonglong)(double)*(float *)(local_150 + 0x18) & 0xffffffff);
      std::string::assign((string *)(local_150 + 0x1c),acStack_a0);
    }
    else if (*(int *)(local_150 + 8) == 0) {
      _sprintf(acStack_60,"%d",(ulonglong)*(uint *)(local_150 + 0x18));
      std::string::assign((string *)(local_150 + 0x1c),acStack_60);
    }
    if (((ulonglong)*(byte *)(local_150 + 0x1c) << 0x20) >> 0x27 == 0) {
      pcVar3 = (char *)(local_150 + 0x1d);
    }
    else {
      pcVar3 = *(char **)(local_150 + 0x24);
    }
  }
  return pcVar3;
}


