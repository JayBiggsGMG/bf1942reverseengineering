// Original: getStrategicObjectsModifier
// Cleaned: getStrategicObjectsModifier
// Address: 0x08640FF0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::Strategy::getStrategicObjectsModifier(dice::bf::ai::AIStrategicObject::StrategicObjectType)
   const */

longdouble __thiscall
dice::bf::ai::Strategy::getStrategicObjectsModifier(Strategy *this,int param_2)

{
  int iVar1;
  longdouble lVar2;
  
  iVar1 = 2;
  lVar2 = (longdouble)0;
  this = this + param_2 * 4 + 0x48;
  do {
    lVar2 = lVar2 + (longdouble)*(float *)this;
    this = this + 0x6c;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return lVar2 / (longdouble)_DAT_08674bc8;
}

