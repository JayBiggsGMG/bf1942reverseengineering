/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator<<
 * Entry: 001bcc1c
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::IObject const*) */

ostream * dice::ref2::world::operator<<(ostream *param_1,IObject *param_2)

{
  ulonglong uVar1;
  byte *pbVar3;
  undefined8 uVar2;
  ostream *this;
  
  if (param_2 == (IObject *)0x0) {
    std::operator<<(param_1,"NoObject");
  }
  else {
    pbVar3 = (byte *)(**(code **)(*(int *)param_2 + 0x28))(param_2);
    if (((ulonglong)*pbVar3 << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)*pbVar3 & 0x7f;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(pbVar3 + 4);
    }
    if (uVar1 == 0) {
      this = std::operator<<(param_1,"id");
      std::ostream::operator<<(this,*(uint *)(param_2 + 0x48));
    }
    else {
      uVar2 = (**(code **)(*(int *)param_2 + 0x28))(param_2);
      std::operator<<(param_1,uVar2);
    }
  }
  return param_1;
}


