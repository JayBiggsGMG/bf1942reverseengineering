/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ListenerBF::setRolloffFactor
 * Entry: 000588a4
 * Naming: semantic
 */


/* dice::ref2::world::ListenerBF::setRolloffFactor(float) */

void dice::ref2::world::ListenerBF::setRolloffFactor(float param_1)

{
  if (param_1 != m_fRollOffFactor) {
    m_fRollOffFactor = param_1;
    if (mills::IListener3d::m_listener != (int *)0x0) {
      (**(code **)(*mills::IListener3d::m_listener + 0xc))();
    }
  }
  return;
}


