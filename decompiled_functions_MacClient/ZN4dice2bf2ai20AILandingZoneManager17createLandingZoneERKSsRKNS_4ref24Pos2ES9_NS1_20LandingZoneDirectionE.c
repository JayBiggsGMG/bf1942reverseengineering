/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai20AILandingZoneManager17createLandingZoneERKSsRKNS_4ref24Pos2ES9_NS1_20LandingZoneDirectionE
 * Entry: 00737630
 * Naming: semantic
 */


void * __ZN4dice2bf2ai20AILandingZoneManager17createLandingZoneERKSsRKNS_4ref24Pos2ES9_NS1_20LandingZoneDirectionE
                 (int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  void *pvVar4;
  uint local_100;
  __base_value_compare a_Stack_f8 [8];
  string asStack_f0 [12];
  void *local_e4;
  string asStack_e0 [12];
  void *local_d4;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  iVar1 = *(int *)(param_1 + 0x14);
  pvVar4 = operator_new(0x24);
  if (pvVar4 == (void *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  else {
    __ZN4dice2bf2ai13AILandingZoneC1ERKSsiRKNS_4ref24Pos2ES9_NS1_20LandingZoneDirectionE
              (pvVar4,param_2,iVar1,param_3,param_4,param_5);
  }
  local_100 = (uint)local_100._1_3_;
  uVar2 = (ulonglong)*(uint *)(param_1 + 0x14) + 1;
  uVar3 = (ulonglong)*(uint *)(param_1 + 0x14);
  if (uVar3 < (uVar2 & 0xffffffff)) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              (param_1 + 0x10,uVar2 - uVar3,local_100);
  }
  else if ((uVar2 & 0xffffffff) < uVar3) {
    *(int *)(param_1 + 0x14) = (int)uVar2;
  }
  *(void **)(*(int *)(param_1 + 0x10) + iVar1 * 4) = pvVar4;
  *(void **)(param_1 + 0x1c) = pvVar4;
  std::string::string(asStack_f0,(string *)param_2);
  local_e4 = pvVar4;
  std::string::string(asStack_e0,asStack_f0);
  local_d4 = local_e4;
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::insert_one(a_Stack_f8);
  std::string::~string(asStack_e0);
  std::string::~string(asStack_f0);
  return pvVar4;
}


