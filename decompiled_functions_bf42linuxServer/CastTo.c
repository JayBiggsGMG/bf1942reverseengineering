// Original: CastTo
// Cleaned: CastTo
// Address: 0x080DF1D0


/* (anonymous namespace)::ConfigValue::CastTo((anonymous namespace)::ConfigType) */

bool __thiscall (anonymous_namespace)::ConfigValue::CastTo(ConfigValue *this,int param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  bool bVar3;
  longdouble lVar4;
  
  if (*(int *)this == 2) {
    *(int *)this = param_2;
    if (param_2 == 1) {
      puVar2 = (undefined1 *)(*(int *)(this + 0xc) + *(int *)(*(int *)(this + 0xc) + -0xc));
      *puVar2 = std::string::_Rep::_S_terminal;
      lVar4 = (longdouble)__strtod_internal(*(undefined4 *)(this + 0xc),0,0,puVar2);
      *(float *)(this + 8) = (float)lVar4;
    }
    else if (param_2 == 0) {
      *(undefined1 *)(*(int *)(this + 0xc) + *(int *)(*(int *)(this + 0xc) + -0xc)) =
           std::string::_Rep::_S_terminal;
      uVar1 = __strtol_internal(*(undefined4 *)(this + 0xc),0,10,0);
      *(undefined4 *)(this + 8) = uVar1;
    }
    bVar3 = true;
  }
  else {
    bVar3 = param_2 == *(int *)this;
  }
  return bVar3;
}

