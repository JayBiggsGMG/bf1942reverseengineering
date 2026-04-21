/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Locale::loadLexicon
 * Entry: 00392ed0
 * Naming: semantic
 */


/* dice::ref2::Locale::loadLexicon(std::string, __bool8, __bool8) */

void __thiscall
dice::ref2::Locale::loadLexicon(Locale *this,undefined8 param_2,char param_3,char param_4)

{
  char cVar1;
  ExcelLexicon *local_100;
  undefined1 auStack_fc [4];
  undefined4 local_f8;
  undefined1 auStack_f4 [4];
  Locale *local_f0;
  undefined1 auStack_ec [4];
  undefined4 local_e8;
  undefined1 auStack_e4 [4];
  Locale *local_e0;
  string asStack_dc [12];
  string asStack_d0 [16];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  local_100 = operator_new(0x3018);
  if (local_100 == (ExcelLexicon *)0x0) {
    std::string::string(asStack_dc,"");
    std::string::string(asStack_d0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_dc,0,asStack_d0);
    std::operator<<(aoStack_a0,"TBM: Unable to allocate memory");
    Debug::~Debug(aDStack_c0);
    std::string::~string(asStack_d0);
    std::string::~string(asStack_dc);
  }
  else {
    tool::ExcelLexicon::ExcelLexicon(local_100);
    cVar1 = (**(code **)(*(int *)local_100 + 0xc))
                      (local_100,param_2,&DAT_00a5ae0c + *(int *)this * 0xc);
    if (cVar1 == '\0') {
      operator_delete(local_100);
    }
    else if (param_4 == '\0') {
      local_e0 = this + 8;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_e4,this + 4,&local_e0,&local_100);
      if (param_3 != '\0') {
        local_f0 = this + 0x14;
        __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                  (auStack_f4,this + 0x10,&local_f0,param_2);
      }
    }
    else {
      local_e8 = *(undefined4 *)(this + 0xc);
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_ec,this + 4,&local_e8,&local_100);
      if (param_3 != '\0') {
        local_f8 = *(undefined4 *)(this + 0x18);
        __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                  (auStack_fc,this + 0x10,&local_f8,param_2);
      }
    }
  }
  return;
}


