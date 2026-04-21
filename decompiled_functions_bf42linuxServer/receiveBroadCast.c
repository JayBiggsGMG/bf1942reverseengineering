// Original: receiveBroadCast
// Cleaned: receiveBroadCast
// Address: 0x08489690


/* dice::bf::ai::AIRadio::receiveBroadCast(dice::bf::menu::RadioMessage, int) */

void __thiscall dice::bf::ai::AIRadio::receiveBroadCast(AIRadio *this,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(this + 4) + param_3 * 4);
  fVar1 = *(float *)(iVar2 + param_2 * 4);
  *(float *)(iVar2 + param_2 * 4) =
       (1.0 - fVar1) * *(float *)(*(int *)this + 8 + param_2 * 0xc) + fVar1;
  return;
}

