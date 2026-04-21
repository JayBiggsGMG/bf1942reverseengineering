/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::addToneDistance
 * Entry: 003ce418
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::addToneDistance(dice::bf::ITone*, unsigned int, float) */

void __thiscall
dice::bf::ToneBuffer::addToneDistance(ToneBuffer *this,ITone *param_1,uint param_2,float param_3)

{
  double dVar1;
  
  dVar1 = (double)param_3;
  (**(code **)(*(int *)param_1 + 0x6c))(param_1);
  TonePriorityList::add(*(TonePriorityList **)(this + 0x7c),param_2,(float)dVar1);
  return;
}


