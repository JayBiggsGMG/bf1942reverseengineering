/*
 * Program: Battlefield 1942
 * Function: dice::bf::LogService::~LogService
 * Entry: 008c2f6c
 * Naming: semantic
 */


/* dice::bf::LogService::~LogService() */

void __thiscall dice::bf::LogService::~LogService(LogService *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  LogService *local_18 [6];
  
  local_18[0] = this + 0x18;
  *(undefined ***)this = &PTR__LogService_0093449c;
  local_1c = *(undefined4 *)(this + 0x1c);
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_20,(longlong)(int)this + 0x14,&local_1c,local_18);
  ref2::io::ServerService::~ServerService((ServerService *)this);
  operator_delete(this);
  return;
}


