// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08192D80


/* dice::ref2::world::(anonymous namespace)::ConsoleClass634::executeObjectMethod() */

ConsoleClass634 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass634::executeObjectMethod
          (ConsoleClass634 *this)

{
  ConsoleClass634 *pCVar1;
  world *this_00;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  ostream *poVar5;
  int *piVar6;
  allocator *paVar7;
  float local_14c;
  float local_148;
  float local_144;
  stringstream local_13c [8];
  ostream local_134 [232];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass634)0x1;
    pCVar1 = this + 0xa4;
    paVar7 = (allocator *)&local_4c;
    std::string::string((string *)&local_3c,"track",(allocator *)&local_4c);
    piVar6 = (int *)&stack0xfffffe94;
    this_00 = (world *)(**(code **)(*objectManager + 0x10))();
    std::string::~string((string *)&local_3c);
    if (this_00 == (world *)0x0) {
      std::string::string((string *)local_2c,"No Track",(allocator *)&local_4c);
    }
    else {
      pfVar2 = (float *)(**(code **)(*(int *)this_00 + 0x38))();
      local_48 = pfVar2[1];
      local_4c = *pfVar2;
      local_44 = pfVar2[2];
      piVar3 = (int *)getGeometry(this_00,(IObject *)0x0,(IObject **)paVar7);
      std::stringstream::stringstream();
      iVar4 = (**(code **)(*piVar3 + 0x1c))();
      local_3c = local_4c + *(float *)(iVar4 + 0xc);
      local_38 = local_48 + *(float *)(iVar4 + 0x10);
      local_34 = local_44 + *(float *)(iVar4 + 0x14);
      pfVar2 = (float *)(**(code **)(*piVar3 + 0x1c))();
      local_14c = local_4c + *pfVar2;
      local_148 = local_48 + pfVar2[1];
      local_144 = local_44 + pfVar2[2];
      poVar5 = ref2::operator<<(local_134,(BaseVector3 *)&local_14c);
      poVar5 = std::operator<<(poVar5," ");
      ref2::operator<<(poVar5,(BaseVector3 *)&local_3c);
      std::stringbuf::str();
      piVar6 = (int *)&stack0xfffffe90;
      std::stringstream::~stringstream(local_13c);
    }
    piVar6[1] = (int)local_2c;
    *piVar6 = (int)pCVar1;
    piVar6[-1] = 0x8192ed5;
    std::string::assign((string *)*piVar6);
    LOCK();
    piVar3 = (int *)(local_2c[0] + -4);
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      piVar6[3] = (int)local_2c;
      piVar6[2] = (int)local_2c;
      piVar6[1] = (int)&local_14c;
      *piVar6 = local_2c[0] + -0xc;
      piVar6[-1] = 0x8192f04;
      std::string::_Rep::_M_destroy((allocator *)*piVar6);
    }
  }
  else {
    pCVar1 = (ConsoleClass634 *)0x0;
  }
  return pCVar1;
}

