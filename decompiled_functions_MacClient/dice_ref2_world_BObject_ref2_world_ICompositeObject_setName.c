/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setName
 * Entry: 0082f34c
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setName(std::string const&) */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setName
          (BObject<dice::ref2::world::ICompositeObject> *this,string *param_1)

{
  ulonglong uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (((ulonglong)(byte)this[0xc4] << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)this[0xc4] & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(this + 200);
  }
  if (uVar1 != 0) {
    (**(code **)(*(int *)this + 0x24))(this,0,0x8000);
  }
  std::string::assign((string *)(this + 0xc4),param_1);
  (**(code **)(*(int *)this + 0x24))(this,0x8000,0);
  std::string::~string((string *)&local_20);
  return;
}


