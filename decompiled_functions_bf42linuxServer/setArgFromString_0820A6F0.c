// Original: setArgFromString
// Cleaned: setArgFromString
// Address: 0x0820A6F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass176::setArgFromString(int, std::string
   const&) */

void __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass176::setArgFromString
          (ConsoleClass176 *this,int param_1,string *param_2)

{
  istream *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  BaseVector4 *pBVar6;
  int local_134;
  char local_12d;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined *local_11c [2];
  undefined4 local_114 [20];
  int local_c4;
  undefined *local_c0;
  ios_base local_bc [144];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (param_1 == 1) {
    if (setArgFromString(int,std::string_const&)::arg == '\0') {
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_2c,1.0,1.0,1.0,1.0);
      OverTimeVec4Distribution::OverTimeVec4Distribution
                ((OverTimeVec4Distribution *)setArgFromString(int,std::string_const&)::arg,local_2c,
                 local_28,local_24,local_20);
      setArgFromString(int,std::string_const&)::arg = '\x01';
    }
    std::ios_base::ios_base(local_bc);
    local_c0 = (undefined *)0x8712490;
    std::istream::istream((istream *)local_11c,(streambuf *)(std::istringstream::VTT + 4));
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    std::stringbuf::stringbuf((stringbuf *)local_114,param_2,8);
    std::ios::init((EVP_PKEY_CTX *)&local_c0);
    OverTimeDistribution::clear
              ((OverTimeDistribution *)setArgFromString(int,std::string_const&)::arg);
    OverTimeDistribution::clear
              ((OverTimeDistribution *)(setArgFromString(int,std::string_const&)::arg + 0x1a8));
    OverTimeDistribution::clear
              ((OverTimeDistribution *)(setArgFromString(int,std::string_const&)::arg + 0x350));
    OverTimeDistribution::clear
              ((OverTimeDistribution *)(setArgFromString(int,std::string_const&)::arg + 0x4f8));
    do {
      pBVar6 = (BaseVector4 *)&local_2c;
      pcVar5 = &local_12d;
      piVar1 = (istream *)std::istream::operator>>((istream *)local_11c,&local_134);
      piVar1 = std::operator>>(piVar1,pcVar5);
      ref2::operator>>(piVar1,pBVar6);
      iVar2 = local_134;
      local_12c = local_2c;
      iVar3 = local_134 >> 5;
      local_128 = local_28;
      local_124 = local_24;
      local_120 = local_20;
      uVar4 = 1 << ((byte)local_134 & 0x1f);
      *(undefined4 *)(setArgFromString(int,std::string_const&)::arg + local_134 * 4 + 4) = local_2c;
      *(uint *)(setArgFromString(int,std::string_const&)::arg + iVar3 * 4 + 0x198) =
           *(uint *)(setArgFromString(int,std::string_const&)::arg + iVar3 * 4 + 0x198) | uVar4;
      OverTimeDistribution::generateDistribution
                ((OverTimeDistribution *)setArgFromString(int,std::string_const&)::arg);
      *(undefined4 *)(setArgFromString(int,std::string_const&)::arg + iVar2 * 4 + 0x1ac) = local_128
      ;
      *(uint *)(setArgFromString(int,std::string_const&)::arg + iVar3 * 4 + 0x340) =
           *(uint *)(setArgFromString(int,std::string_const&)::arg + iVar3 * 4 + 0x340) | uVar4;
      OverTimeDistribution::generateDistribution
                ((OverTimeDistribution *)(setArgFromString(int,std::string_const&)::arg + 0x1a8));
      *(undefined4 *)(setArgFromString(int,std::string_const&)::arg + iVar2 * 4 + 0x354) = local_124
      ;
      *(uint *)(setArgFromString(int,std::string_const&)::arg + iVar3 * 4 + 0x4e8) =
           *(uint *)(setArgFromString(int,std::string_const&)::arg + iVar3 * 4 + 0x4e8) | uVar4;
      OverTimeDistribution::generateDistribution
                ((OverTimeDistribution *)(setArgFromString(int,std::string_const&)::arg + 0x350));
      *(undefined4 *)(setArgFromString(int,std::string_const&)::arg + iVar2 * 4 + 0x4fc) = local_120
      ;
      *(uint *)(setArgFromString(int,std::string_const&)::arg + iVar3 * 4 + 0x690) =
           *(uint *)(setArgFromString(int,std::string_const&)::arg + iVar3 * 4 + 0x690) | uVar4;
      OverTimeDistribution::generateDistribution
                ((OverTimeDistribution *)(setArgFromString(int,std::string_const&)::arg + 0x4f8));
      iVar2 = std::istream::get();
    } while (iVar2 == 0x7c);
    *(undefined1 **)(this + 0x20) = setArgFromString(int,std::string_const&)::arg;
    local_11c[0] = &DAT_087124e4;
    local_c0 = &DAT_087124f8;
    local_114[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_c4 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_114);
    std::istream::~istream((istream *)local_11c);
    std::ios::~ios((ios *)&local_c0);
  }
  return;
}

