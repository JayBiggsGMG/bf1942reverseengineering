/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::load
 * Entry: 0021db7c
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::load(std::string const&) */

undefined8 __thiscall dice::mills::pc::BufferData::load(BufferData *this,string *param_1)

{
  Sample *pSVar3;
  char cVar2;
  undefined8 uVar1;
  Sample *this_00;
  uchar *local_d0;
  uint local_cc;
  undefined4 local_c8 [2];
  string asStack_c0 [12];
  string asStack_b4 [12];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  string asStack_90 [16];
  string asStack_80 [12];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  string asStack_5c [12];
  string asStack_50 [12];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  string asStack_2c [44];
  
  cVar2 = duplicate(this,param_1);
  if (cVar2 == '\0') {
    this_00 = operator_new(0x38);
    _pSVar3 = (Sample *)(longlong)(int)this_00;
    if (_pSVar3 != (Sample *)0x0) {
      Sample::Sample(this_00);
    }
    if (this_00 == (Sample *)0x0) {
      uVar1 = 0;
    }
    else {
      std::string::string(asStack_c0,param_1);
      cVar2 = Sample::load(_pSVar3,asStack_c0);
      std::string::~string(asStack_c0);
      if (cVar2 == '\0') {
        if (this_00 != (Sample *)0x0) {
          Sample::~Sample(this_00);
          operator_delete(this_00);
        }
        uVar1 = 0;
      }
      else {
        local_d0 = (uchar *)0x0;
        local_cc = 0;
        cVar2 = initialize(this_00,&local_d0,&local_cc);
        if (cVar2 == '\0') {
          if (this_00 != (Sample *)0x0) {
            Sample::~Sample(this_00);
            operator_delete(this_00);
          }
          uVar1 = 0;
        }
        else {
          std::string::string(asStack_b4,param_1);
          LoadedSampleData::LoadedSampleData
                    ((LoadedSampleData *)&local_a8,local_d0,(undefined8)(_pSVar3 + 8),local_cc,
                     asStack_b4);
          std::string::string(asStack_80,param_1);
          local_74 = local_a8;
          local_70 = local_a4;
          local_6c = local_a0;
          local_68 = local_9c;
          local_64 = local_98;
          local_60 = local_94;
          std::string::string(asStack_5c,asStack_90);
          std::string::string(asStack_50,asStack_80);
          local_44 = local_74;
          local_40 = local_70;
          local_3c = local_6c;
          local_38 = local_68;
          local_34 = local_64;
          local_30 = local_60;
          std::string::string(asStack_2c,asStack_5c);
          std::
          __tree_deleter<std::pair<std::string_const,dice::mills::pc::LoadedSampleData>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::mills::pc::LoadedSampleData>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
          ::insert_one((__map_do_transform *)local_c8);
          std::string::~string(asStack_2c);
          std::string::~string(asStack_50);
          std::string::~string(asStack_5c);
          std::string::~string(asStack_80);
          std::string::~string(asStack_90);
          std::string::~string(asStack_b4);
          *(undefined4 *)(this + 0x30) = local_c8[0];
          if (this_00 != (Sample *)0x0) {
            Sample::~Sample(this_00);
            operator_delete(this_00);
          }
          std::string::assign((string *)(this + 100),param_1);
          uVar1 = 1;
        }
      }
    }
  }
  else {
    std::string::assign((string *)(this + 100),param_1);
    uVar1 = 1;
  }
  return uVar1;
}


