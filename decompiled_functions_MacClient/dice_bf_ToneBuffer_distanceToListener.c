/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::distanceToListener
 * Entry: 003ce334
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::distanceToListener(dice::bf::ITone*) */

double __thiscall dice::bf::ToneBuffer::distanceToListener(ToneBuffer *this,ITone *param_1)

{
  float fVar1;
  double dVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (mills::IListener3d::m_listener == (int *)0x0) {
    fVar1 = 0.0;
  }
  else {
    (**(code **)(*mills::IListener3d::m_listener + 0x2c))(&local_1c);
    (**(code **)(*(int *)param_1 + 0x28))(&local_28,param_1);
    dVar2 = (double)_sqrt((double)((local_20 - local_14) * (local_20 - local_14) +
                                  (local_28 - local_1c) * (local_28 - local_1c) +
                                  (local_24 - local_18) * (local_24 - local_18)));
    fVar1 = (float)dVar2;
  }
  return (double)fVar1;
}


