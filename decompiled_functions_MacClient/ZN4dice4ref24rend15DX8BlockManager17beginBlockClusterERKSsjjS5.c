/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24rend15DX8BlockManager17beginBlockClusterERKSsjjS5_
 * Entry: 0024faa0
 * Naming: semantic
 */


void __ZN4dice4ref24rend15DX8BlockManager17beginBlockClusterERKSsjjS5_
               (int param_1,string *param_2,ulonglong param_3,ulonglong param_4,undefined8 param_5)

{
  int *piVar1;
  ulonglong uVar2;
  void *pvVar3;
  int local_1d0 [2];
  __base_value_compare a_Stack_1c8 [8];
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  string asStack_19c [12];
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  undefined4 local_16c;
  string asStack_168 [12];
  undefined4 local_15c;
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  *(undefined1 *)(param_1 + 0x1c) = 1;
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_1d0);
  if (local_1d0[0] == param_1 + 0xc) {
    if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
      uVar2 = (ulonglong)(byte)*param_2 & 0x7f;
    }
    else {
      uVar2 = (ulonglong)*(uint *)(param_2 + 4);
    }
    if (uVar2 == 0) {
      if (*(int *)(param_1 + 0x18) == 0) {
        pvVar3 = operator_new(0xb4);
        if (pvVar3 != (void *)0x0) {
          std::string::string(asStack_19c,"");
          std::string::string(asStack_190,"");
          __ZN4dice4ref24rend15DX8BlockClusterC1EPNS1_15DX8BlockManagerERKSsjjS7_
                    (pvVar3,param_1,asStack_190,0,0,asStack_19c);
        }
        *(void **)(param_1 + 0x18) = pvVar3;
        if (pvVar3 != (void *)0x0) {
          std::string::~string(asStack_190);
          std::string::~string(asStack_19c);
        }
      }
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
    }
    else {
      pvVar3 = operator_new(0xb4);
      if (pvVar3 != (void *)0x0) {
        __ZN4dice4ref24rend15DX8BlockClusterC1EPNS1_15DX8BlockManagerERKSsjjS7_
                  (pvVar3,param_1,param_2,param_3,param_4,param_5);
      }
      *(void **)(param_1 + 0x14) = pvVar3;
    }
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 == (int *)0x0) {
      *(undefined1 *)(param_1 + 0x1c) = 0;
    }
    else {
      (**(code **)(*piVar1 + 0x6c))(piVar1,1);
      if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
        uVar2 = (ulonglong)(byte)*param_2 & 0x7f;
      }
      else {
        uVar2 = (ulonglong)*(uint *)(param_2 + 4);
      }
      if (uVar2 != 0) {
        std::string::string(asStack_184,param_2);
        std::make_pair<std::string,dice::ref2::rend::IDX8BlockClusterImpl*>
                  (asStack_178,asStack_184,*(undefined4 *)(param_1 + 0x14));
        std::string::string(asStack_168,asStack_178);
        local_15c = local_16c;
        std::
        __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
        ::insert_one(a_Stack_1c8);
        std::string::~string(asStack_168);
        std::string::~string(asStack_178);
        std::string::~string(asStack_184);
      }
    }
  }
  else {
    if (((param_3 & 0xffffffff) != 0) &&
       (uVar2 = (**(code **)(**(int **)(local_1d0[0] + 0x18) + 0x84))(),
       (param_3 & 0xffffffff) != (uVar2 & 0xffffffff))) {
      std::string::string(asStack_1c0,"");
      std::string::string(asStack_1b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_1c0,0,asStack_1b4);
      std::operator<<(aoStack_138,"Resizing static vertex buffer size in cluster is not allowed");
      dice::ref2::Debug::~Debug(aDStack_158);
      std::string::~string(asStack_1b4);
      std::string::~string(asStack_1c0);
    }
    if (((param_4 & 0xffffffff) != 0) &&
       (uVar2 = (**(code **)(**(int **)(local_1d0[0] + 0x18) + 0x88))(),
       (param_4 & 0xffffffff) != (uVar2 & 0xffffffff))) {
      std::string::string(asStack_1a8,"");
      std::string::string(asStack_1b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_1a8,0,asStack_1b4);
      std::operator<<(aoStack_a0,"Resizing static index buffer size in cluster is not allowed");
      dice::ref2::Debug::~Debug(aDStack_c0);
      std::string::~string(asStack_1b4);
      std::string::~string(asStack_1a8);
    }
    piVar1 = *(int **)(local_1d0[0] + 0x18);
    *(int **)(param_1 + 0x14) = piVar1;
    (**(code **)(*piVar1 + 0x6c))(piVar1,1);
  }
  return;
}


