/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::playBink
 * Entry: 005cb314
 * Naming: semantic
 */


/* dice::bf::RenderSetup::playBink(std::string const&, float) */

void __thiscall dice::bf::RenderSetup::playBink(RenderSetup *this,string *param_1,float param_2)

{
  char cVar3;
  string *psVar1;
  int iVar2;
  double dVar4;
  undefined1 auStack_50 [4];
  RenderSetup *local_4c;
  string asStack_48 [12];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  
  dVar4 = (double)param_2;
  if (*(char *)(setup + 0x220) != '\0') {
    if ((*(int *)(this + 0x2c) != 0) &&
       (cVar3 = std::operator==((ulonglong)*(uint *)(this + 0x34) + 8), cVar3 != '\0')) {
      return;
    }
    cVar3 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,param_1);
    if (cVar3 != '\0') {
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      std::string::assign((string *)&local_3c,param_1);
      local_4c = this + 0x30;
      local_2c = (float)dVar4;
      std::
      __list_deleter<dice::bf::RenderSetup::BinkFile,std::allocator<dice::bf::RenderSetup::BinkFile>>
      ::insert(auStack_50,(longlong)(int)this + 0x2c,&local_4c,&local_3c);
      if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
        psVar1 = param_1 + 1;
      }
      else {
        psVar1 = *(string **)(param_1 + 8);
      }
      iVar2 = stristr((char *)psVar1,"Dice.bik");
      if (iVar2 != 0) {
        std::string::string(asStack_48,"Movies/Aspyr.bik");
        playBink(this,asStack_48,5.0);
        std::string::~string(asStack_48);
      }
      std::string::~string((string *)&local_3c);
    }
  }
  return;
}


