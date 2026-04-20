// Original: create
// Cleaned: create
// Address: 0x08174090


/* dice::bf::BFSpawnPointTemplate::create(unsigned int, dice::ref2::IBase*) */

int dice::bf::BFSpawnPointTemplate::create(uint param_1,IBase *param_2)

{
  int iVar1;
  BFSpawnPointTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x168);
    BFSpawnPointTemplate(this);
    iVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

