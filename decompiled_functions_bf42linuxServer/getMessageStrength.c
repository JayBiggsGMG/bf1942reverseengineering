// Original: getMessageStrength
// Cleaned: getMessageStrength
// Address: 0x08489630


/* dice::bf::ai::AIRadio::getMessageStrength(dice::bf::menu::RadioMessage, int) const */

longdouble __thiscall
dice::bf::ai::AIRadio::getMessageStrength(AIRadio *this,int param_2,int param_3)

{
  return (longdouble)*(float *)(*(int *)(*(int *)(this + 4) + param_3 * 4) + param_2 * 4);
}

