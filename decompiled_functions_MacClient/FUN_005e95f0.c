/*
 * Program: Battlefield 1942
 * Function: FUN_005e95f0
 * Entry: 005e95f0
 * Naming: address-based
 */


char * FUN_005e95f0(void)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  char *local_c4;
  string asStack_c0 [12];
  string asStack_b4 [12];
  char acStack_a8 [64];
  char acStack_68 [104];
  
  pvVar2 = DAT_00a91fd8;
  if ((DAT_00a91fd8 == (void *)0x0) && (pvVar2 = operator_new(0xc), pvVar2 != (void *)0x0)) {
    __ZNSt14__list_deleterIN18_unnamed_Vars_cpp_11ConfigValueESaIS1_EEC2Ev();
  }
  DAT_00a91fd8 = pvVar2;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = (char *)0x0;
  __ZNSt14__list_deleterIN18_unnamed_Vars_cpp_11ConfigValueESaIS1_EE4sortISt4lessIS1_EEEvT_
            (DAT_00a91fd8,local_d0);
  for (iVar1 = *(int *)((int)DAT_00a91fd8 + 8); iVar1 != (int)DAT_00a91fd8 + 4;
      iVar1 = *(int *)(iVar1 + 4)) {
    std::operator+(asStack_c0,(char *)(iVar1 + 0xc));
    std::string::append((string *)&local_cc);
    std::string::~string(asStack_c0);
    if (*(int *)(iVar1 + 8) == 1) {
      _sprintf(acStack_a8,"%f",(ulonglong)(double)*(float *)(iVar1 + 0x18) >> 0x20,
               (ulonglong)(double)*(float *)(iVar1 + 0x18) & 0xffffffff);
      std::string::assign((string *)(iVar1 + 0x1c),acStack_a8);
    }
    else if (*(int *)(iVar1 + 8) == 0) {
      _sprintf(acStack_68,"%d",(ulonglong)*(uint *)(iVar1 + 0x18));
      std::string::assign((string *)(iVar1 + 0x1c),acStack_68);
    }
    std::operator+(asStack_b4,(char *)(iVar1 + 0x1c));
    std::string::append((string *)&local_cc);
    std::string::~string(asStack_b4);
  }
  pcVar3 = local_c4;
  if (((ulonglong)(byte)local_cc._0_1_ << 0x20) >> 0x27 == 0) {
    pcVar3 = (char *)((int)&local_cc + 1);
  }
  pcVar3 = _strdup(pcVar3);
  std::string::~string((string *)&local_cc);
  return pcVar3;
}


