// Original: receiveMessage
// Cleaned: receiveMessage
// Address: 0x08489650


/* dice::bf::ai::AIRadio::receiveMessage(dice::bf::menu::RadioMessage, float, int) */

void __thiscall
dice::bf::ai::AIRadio::receiveMessage(AIRadio *this,int param_2,float param_3,int param_4)

{
  float fVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(this + 4) + param_4 * 4);
  fVar1 = *(float *)(iVar2 + param_2 * 4);
  *(float *)(iVar2 + param_2 * 4) =
       (1.0 - fVar1) * param_3 * *(float *)(*(int *)this + 8 + param_2 * 0xc) + fVar1;
  return;
}

