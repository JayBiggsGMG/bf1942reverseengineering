// Original: getMinMaxObjectInGrid
// Cleaned: getMinMaxObjectInGrid
// Address: 0x08193770


/* dice::ref2::world::(anonymous namespace)::getMinMaxObjectInGrid() */

_anonymous_namespace_ * __thiscall
dice::ref2::world::(anonymous_namespace)::getMinMaxObjectInGrid(_anonymous_namespace_ *this)

{
  int *piVar1;
  int *piVar2;
  ostream *poVar3;
  float *pfVar4;
  char *pcVar5;
  BaseVector3 *pBVar6;
  undefined4 uVar7;
  float local_150;
  int local_140;
  undefined4 local_13c [2];
  undefined4 local_134;
  undefined4 local_130 [20];
  int local_e0;
  undefined4 local_dc;
  ios_base local_d8 [140];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_24 = 100000.0;
  local_2c = 100000.0;
  local_28 = 100000.0;
  local_3c = -100000.0;
  local_38 = -100000.0;
  local_34 = -100000.0;
  piVar2 = (int *)(**(code **)(*objectManager + 0x28))(objectManager);
  local_140 = *(int *)(*piVar2 + 8);
  if (local_140 != *piVar2) {
    do {
      piVar1 = *(int **)(local_140 + 0x14);
      if ((*(byte *)((int)piVar1 + 6) & 4) != 0) {
        pfVar4 = (float *)(**(code **)(*piVar1 + 0x38))(piVar1);
        local_4c = *pfVar4;
        local_48 = pfVar4[1];
        local_44 = pfVar4[2];
        local_150 = local_4c;
        if (local_2c < local_4c) {
          local_150 = local_2c;
        }
        local_2c = local_150;
        local_150 = local_48;
        if (local_28 < local_48) {
          local_150 = local_28;
        }
        local_28 = local_150;
        local_150 = local_44;
        if (local_24 < local_44) {
          local_150 = local_24;
        }
        local_24 = local_150;
        local_150 = local_4c;
        if (local_4c <= local_3c) {
          local_150 = local_3c;
        }
        local_3c = local_150;
        local_150 = local_48;
        if (local_48 <= local_38) {
          local_150 = local_38;
        }
        local_38 = local_150;
        local_150 = local_44;
        if (local_44 <= local_34) {
          local_150 = local_34;
        }
        local_34 = local_150;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_140);
    } while (local_140 != *piVar2);
  }
  std::ios_base::ios_base(local_d8);
  local_dc = 0x8712490;
  uVar7 = 0;
  std::iostream::iostream((iostream *)local_13c,(streambuf *)(std::stringstream::VTT + 4));
  local_13c[0] = 0x87126a4;
  local_dc = 0x87126cc;
  local_134 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_130,0x18,uVar7);
  std::ios::init((EVP_PKEY_CTX *)&local_dc);
  pBVar6 = (BaseVector3 *)&local_3c;
  pcVar5 = " ";
  poVar3 = ref2::operator<<((ostream *)&local_134,(BaseVector3 *)&local_2c);
  poVar3 = std::operator<<(poVar3,pcVar5);
  ref2::operator<<(poVar3,pBVar6);
  std::stringbuf::str();
  local_13c[0] = 0x87126a4;
  local_dc = 0x87126cc;
  local_134 = 0x87126b8;
  local_130[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_e0 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_130);
  std::iostream::~iostream((iostream *)local_13c);
  std::ios::~ios((ios *)&local_dc);
  return this;
}

