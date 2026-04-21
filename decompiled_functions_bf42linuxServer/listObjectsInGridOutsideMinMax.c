// Original: listObjectsInGridOutsideMinMax
// Cleaned: listObjectsInGridOutsideMinMax
// Address: 0x08193A50


/* dice::ref2::world::(anonymous namespace)::listObjectsInGridOutsideMinMax(dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&) */

_anonymous_namespace_ * __thiscall
dice::ref2::world::(anonymous_namespace)::listObjectsInGridOutsideMinMax
          (_anonymous_namespace_ *this,Vec3 *param_1,Vec3 *param_2)

{
  int *piVar1;
  float *pfVar2;
  ostream *poVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  uVar5 = 0;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar5);
  puVar4 = local_100;
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  piVar1 = (int *)(**(code **)(*objectManager + 0x28))(objectManager,puVar4);
  local_120 = *(int *)(*piVar1 + 8);
  if (local_120 != *piVar1) {
    do {
      pfVar2 = (float *)(**(code **)(**(int **)(local_120 + 0x14) + 0x38))
                                  (*(int **)(local_120 + 0x14));
      local_11c = *pfVar2;
      local_118 = pfVar2[1];
      local_114 = pfVar2[2];
      if ((((local_11c < *(float *)param_1) || (local_118 < *(float *)(param_1 + 4))) ||
          (local_114 < *(float *)(param_1 + 8))) ||
         (((*(float *)param_2 < local_11c || (*(float *)(param_2 + 4) < local_118)) ||
          (*(float *)(param_2 + 8) < local_114)))) {
        poVar3 = (ostream *)world::operator<<((ostream *)&local_104,*(IObject **)(local_120 + 0x14))
        ;
        std::operator<<(poVar3,"\n");
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_120);
    } while (local_120 != *piVar1);
  }
  std::stringbuf::str();
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  local_100[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_100);
  std::iostream::~iostream((iostream *)local_10c);
  std::ios::~ios((ios *)&local_ac);
  return this;
}

