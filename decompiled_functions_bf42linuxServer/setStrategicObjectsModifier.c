// Original: setStrategicObjectsModifier
// Cleaned: setStrategicObjectsModifier
// Address: 0x08640FC0


/* dice::bf::ai::Strategy::setStrategicObjectsModifier(dice::bf::ai::AIStrategicObject::StrategicObjectType,
   float) */

void __thiscall
dice::bf::ai::Strategy::setStrategicObjectsModifier(Strategy *this,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = 2;
  this = this + param_2 * 4 + 0x48;
  do {
    *(undefined4 *)this = param_3;
    this = this + 0x6c;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return;
}

