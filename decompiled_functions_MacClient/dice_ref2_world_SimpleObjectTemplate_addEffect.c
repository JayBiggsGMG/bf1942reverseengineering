/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectTemplate::addEffect
 * Entry: 0019bda0
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectTemplate::addEffect(std::string, dice::ref2::Vec3, int) */

void dice::ref2::world::SimpleObjectTemplate::addEffect
               (int param_1,byte *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar2;
  longlong lVar1;
  __list_deleter<void_const*,std::allocator<void_const*>> *this;
  byte *pbVar3;
  ulonglong uVar4;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 local_110;
  int local_10c;
  undefined1 auStack_108 [4];
  int local_104;
  undefined1 auStack_100 [4];
  int local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  __list_deleter<void_const*,std::allocator<void_const*>> *local_ec;
  pair apStack_e8 [8];
  pair apStack_e0 [8];
  string asStack_d8 [12];
  string asStack_cc [12];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    pbVar3 = param_2 + 1;
  }
  else {
    pbVar3 = *(byte **)(param_2 + 8);
  }
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  uStack00000028 = param_5;
  uStack0000002c = param_6;
  iVar2 = _stricmp("none",pbVar3);
  if (iVar2 == 0) {
    local_f4 = 0;
    local_f8 = uStack0000002c;
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::insert_one(apStack_e8);
  }
  else {
    lVar1 = (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,param_2);
    if (lVar1 != 0) {
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::find<int>(&local_10c);
      if (local_10c == param_1 + 0x16c) {
        this = operator_new(0x18);
        uVar4 = (ulonglong)(int)this;
        if (uVar4 != 0) {
          std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(this);
          std::__list_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::__list_deleter
                    ((__list_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)
                     (this + 0xc));
        }
        if (this == (__list_deleter<void_const*,std::allocator<void_const*>> *)0x0) {
          std::string::string(asStack_d8,"");
          std::string::string(asStack_cc,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_d8,0,asStack_cc);
          std::operator<<(aoStack_90,"Unable to allocate memory!");
          Debug::~Debug(aDStack_b0);
          std::string::~string(asStack_cc);
          std::string::~string(asStack_d8);
        }
        local_f0 = uStack0000002c;
        local_ec = this;
        std::
        __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
        ::insert_one(apStack_e0);
      }
      else {
        uVar4 = (ulonglong)*(uint *)(local_10c + 0x10);
      }
      local_fc = (int)uVar4 + 4;
      local_110 = (undefined4)lVar1;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_100,uVar4,&local_fc,&local_110);
      local_104 = (int)uVar4 + 0x10;
      local_c0 = uStack00000020;
      local_bc = uStack00000024;
      local_b8 = uStack00000028;
      std::__list_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::insert
                (auStack_108,uVar4 + 0xc,&local_104,&local_c0);
    }
  }
  return;
}


