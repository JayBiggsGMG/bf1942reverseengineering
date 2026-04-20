/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ListenerBF::setDopplerFactor
 * Entry: 0005895c
 * Naming: semantic
 */


/* dice::ref2::world::ListenerBF::setDopplerFactor(float) */

void dice::ref2::world::ListenerBF::setDopplerFactor(float param_1)

{
  if (param_1 != m_fDopplerFactor) {
    m_fDopplerFactor = param_1;
    if (mills::IListener3d::m_listener != (int *)0x0) {
      (**(code **)(*mills::IListener3d::m_listener + 4))();
    }
  }
  return;
}


