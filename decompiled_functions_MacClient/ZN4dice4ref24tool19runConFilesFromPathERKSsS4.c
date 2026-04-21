/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool19runConFilesFromPathERKSsS4_
 * Entry: 001e4f30
 * Naming: semantic
 */


void __ZN4dice4ref24tool19runConFilesFromPathERKSsS4_(void)

{
  longlong lVar1;
  uint uVar2;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  undefined4 local_b0;
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  std::operator+((char *)asStack_ac,(string *)"run ");
  std::operator+(asStack_a0,(char *)asStack_ac);
  local_d0 = (uint)local_d0._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (&local_b8,asStack_a0,local_d0);
  std::string::~string(asStack_a0);
  std::string::~string(asStack_ac);
  std::operator+((char *)asStack_94,(string *)"run ");
  std::operator+(asStack_88,(char *)asStack_94);
  local_cc = (uint)local_cc._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (&local_b8,asStack_88,local_cc);
  std::string::~string(asStack_88);
  std::string::~string(asStack_94);
  std::operator+((char *)asStack_7c,(string *)"run ");
  std::operator+(asStack_70,(char *)asStack_7c);
  local_c8 = (uint)local_c8._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (&local_b8,asStack_70,local_c8);
  std::string::~string(asStack_70);
  std::string::~string(asStack_7c);
  std::operator+((char *)asStack_64,(string *)"run ");
  std::operator+(asStack_58,(char *)asStack_64);
  local_c4 = (uint)local_c4._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (&local_b8,asStack_58,local_c4);
  std::string::~string(asStack_58);
  std::string::~string(asStack_64);
  std::operator+((char *)asStack_4c,(string *)"run ");
  std::operator+(asStack_40,(char *)asStack_4c);
  local_c0 = (uint)local_c0._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (&local_b8,asStack_40,local_c0);
  std::string::~string(asStack_40);
  std::string::~string(asStack_4c);
  std::operator+((char *)asStack_34,(string *)"run ");
  std::operator+(asStack_28,(char *)asStack_34);
  local_bc = (uint)local_bc._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (&local_b8,asStack_28,local_bc);
  std::string::~string(asStack_28);
  std::string::~string(asStack_34);
  lVar1 = 0;
  for (uVar2 = 0; uVar2 < local_b4; uVar2 = uVar2 + 1) {
    (**(code **)(*dice::ref2::io::mainConsole + 8))
              (dice::ref2::io::mainConsole,(ulonglong)local_b8 + lVar1,
               &dice::ref2::io::Console::ignoredString_,0,0,0,0,0);
    lVar1 = lVar1 + 0xc;
  }
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_b8);
  return;
}


