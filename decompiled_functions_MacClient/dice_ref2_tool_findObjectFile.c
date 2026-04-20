/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::findObjectFile
 * Entry: 001e4a4c
 * Naming: semantic
 */


/* dice::ref2::tool::findObjectFile(std::string*, dice::ref2::world::IObjectTemplate const*) */

undefined8 dice::ref2::tool::findObjectFile(string *param_1,IObjectTemplate *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  char cVar8;
  string *psVar7;
  ulonglong uVar6;
  uint uVar9;
  longlong lVar10;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  File aFStack_10c [8];
  uint local_104;
  uint local_100;
  undefined4 local_fc;
  string local_f8 [4];
  uint local_f4;
  uint local_f0;
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [44];
  
  uVar3 = ZEXT48(&stack0x00000000);
  local_104 = 0;
  local_100 = 0;
  local_fc = 0;
  std::string::string(asStack_ec,"Objects/Vehicles/Assembly/");
  local_140 = (uint)local_140._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (uVar3 - 0x104,uVar3 - 0xec,local_140);
  std::string::~string(asStack_ec);
  std::string::string(asStack_e0,"Objects/Vehicles/Land/");
  local_13c = (uint)local_13c._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (uVar3 - 0x104,uVar3 - 0xe0,local_13c);
  std::string::~string(asStack_e0);
  std::string::string(asStack_d4,"Objects/Vehicles/Air/");
  local_138 = (uint)local_138._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (uVar3 - 0x104,uVar3 - 0xd4,local_138);
  std::string::~string(asStack_d4);
  std::string::string(asStack_c8,"Objects/Vehicles/Sea/");
  local_134 = (uint)local_134._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (uVar3 - 0x104,uVar3 - 200,local_134);
  std::string::~string(asStack_c8);
  std::string::string(asStack_bc,"Objects/Vehicles/Other/");
  local_130 = (uint)local_130._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (uVar3 - 0x104,uVar3 - 0xbc,local_130);
  std::string::~string(asStack_bc);
  std::string::string(asStack_b0,"Objects/Vehicles/Other/");
  local_12c = (uint)local_12c._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (uVar3 - 0x104,uVar3 - 0xb0,local_12c);
  std::string::~string(asStack_b0);
  std::string::string(asStack_a4,"Objects/Stationary_Weapons/");
  local_128 = (uint)local_128._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (uVar3 - 0x104,uVar3 - 0xa4,local_128);
  std::string::~string(asStack_a4);
  std::string::string(asStack_98,"Objects/Buildings/EasternEurope/");
  local_124 = (uint)local_124._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (uVar3 - 0x104,uVar3 - 0x98,local_124);
  std::string::~string(asStack_98);
  std::string::string(asStack_8c,"Objects/Buildings/WesternEurope/");
  local_120 = (uint)local_120._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (uVar3 - 0x104,uVar3 - 0x8c,local_120);
  std::string::~string(asStack_8c);
  std::string::string(asStack_80,"Objects/Buildings/Pacific/");
  local_11c = (uint)local_11c._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (uVar3 - 0x104,uVar3 - 0x80,local_11c);
  std::string::~string(asStack_80);
  std::string::string(asStack_74,"Objects/Buildings/Common/");
  local_118 = (uint)local_118._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (uVar3 - 0x104,uVar3 - 0x74,local_118);
  std::string::~string(asStack_74);
  std::string::string(asStack_68,"Objects/Buildings/Africa/");
  local_114 = (uint)local_114._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (uVar3 - 0x104,uVar3 - 0x68,local_114);
  std::string::~string(asStack_68);
  std::string::string(asStack_5c,"Objects/MOVE_FILES/");
  local_110 = (uint)local_110._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (uVar3 - 0x104,uVar3 - 0x5c,local_110);
  std::string::~string(asStack_5c);
  io::File::File(aFStack_10c);
  uVar9 = 0;
  lVar10 = 0;
  while( true ) {
    if (local_100 <= uVar9) {
      io::File::~File(aFStack_10c);
      std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
                ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_104);
      return 0;
    }
    std::string::assign(param_1,(string *)(local_104 + (int)lVar10));
    uVar1 = (ulonglong)local_104;
    uVar5 = (**(code **)(*(int *)param_2 + 0x14))(param_2);
    std::operator+(uVar3 - 0x50,uVar1 + lVar10,uVar5);
    std::operator+(asStack_44,(char *)asStack_50);
    cVar8 = io::File::open((File *)(uVar3 - 0x10c),uVar3 - 0x44,2,0,0);
    std::string::~string(asStack_44);
    std::string::~string(asStack_50);
    if (cVar8 != '\0') break;
    psVar7 = (string *)(**(code **)(*(int *)param_2 + 0x14))(param_2);
    std::string::string(local_f8,psVar7);
    uVar1 = ((ulonglong)(byte)local_f8[0] << 0x20) >> 0x27;
    if (uVar1 == 0) {
      uVar2 = (ulonglong)(byte)local_f8[0] & 0x7f;
      uVar6 = uVar3 - 0xf7;
    }
    else {
      uVar6 = (ulonglong)local_f0;
      uVar2 = (ulonglong)local_f4;
    }
    if (uVar1 == 0) {
      uVar1 = (ulonglong)(byte)local_f8[0] & 0x7f;
      uVar4 = uVar3 - 0xf7;
    }
    else {
      uVar4 = (ulonglong)local_f0;
      uVar1 = (ulonglong)local_f4;
    }
    __ZNSs5eraseESt15__wrap_iteratorISsPcES2_
              (uVar3 - 0x108,uVar3 - 0xf8,uVar6 + uVar2 + -3,uVar4 + uVar1);
    std::operator+(uVar3 - 0x38,(ulonglong)local_104 + lVar10,uVar3 - 0xf8);
    std::operator+(asStack_2c,(char *)asStack_38);
    cVar8 = io::File::open((File *)(uVar3 - 0x10c),uVar3 - 0x2c,2,0,0);
    std::string::~string(asStack_2c);
    std::string::~string(asStack_38);
    if (cVar8 != '\0') {
      std::string::append(param_1);
      std::string::append(param_1,"/");
      io::File::close(aFStack_10c);
      std::string::~string(local_f8);
      io::File::~File(aFStack_10c);
      std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
                ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_104);
      return 1;
    }
    std::string::~string(local_f8);
    lVar10 = lVar10 + 0xc;
    uVar9 = uVar9 + 1;
  }
  (**(code **)(*(int *)param_2 + 0x14))(param_2);
  std::string::append(param_1);
  std::string::append(param_1,"/");
  io::File::close(aFStack_10c);
  io::File::~File(aFStack_10c);
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_104);
  return 1;
}


