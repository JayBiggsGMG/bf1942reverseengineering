/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::createBehaviourModifiers
 * Entry: 0070d7a8
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::createBehaviourModifiers(std::string) */

void __thiscall dice::bf::ai::AIConsole::createBehaviourModifiers(AIConsole *this,string *param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  double dVar5;
  AIConsole *local_70;
  undefined4 local_6c;
  __base_value_compare a_Stack_68 [8];
  string asStack_60 [16];
  string asStack_50 [12];
  undefined4 local_44;
  string asStack_40 [12];
  undefined4 local_34;
  
  iVar1 = (**(code **)(*IAISettings::instance + 0xc))();
  if ((iVar1 != -1) &&
     (std::
      __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
      ::find<std::string>((string *)&local_70), local_70 == this + 0x14)) {
    iVar1 = (**(code **)(*IAISettings::instance + 0xc))();
    pfVar2 = operator_new__(iVar1 << 2);
    dVar5 = 0.0;
    pfVar4 = pfVar2;
    for (iVar1 = 0; iVar3 = (**(code **)(*IAISettings::instance + 0xc))(), iVar1 < iVar3;
        iVar1 = iVar1 + 1) {
      *pfVar4 = (float)dVar5;
      pfVar4 = pfVar4 + 1;
    }
    std::string::string(asStack_60,param_2);
    std::make_pair<std::string,float*>(asStack_50,asStack_60,pfVar2);
    std::string::string(asStack_40,asStack_50);
    local_34 = local_44;
    std::
    __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
    ::insert_one(a_Stack_68);
    std::string::~string(asStack_40);
    std::string::~string(asStack_50);
    std::string::~string(asStack_60);
    std::
    __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
    ::find<std::string>((string *)&local_6c);
    *(undefined4 *)(this + 0x1c) = local_6c;
  }
  return;
}


