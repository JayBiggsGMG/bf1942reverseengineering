/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ListenerBF::setDistanceFactor
 * Entry: 00058900
 * Naming: semantic
 */


/* dice::ref2::world::ListenerBF::setDistanceFactor(float) */

void dice::ref2::world::ListenerBF::setDistanceFactor(float param_1)

{
  if (param_1 != m_fDistanceFactor) {
    m_fDistanceFactor = param_1;
    if (mills::IListener3d::m_listener != (int *)0x0) {
      (**(code **)(*mills::IListener3d::m_listener + 8))();
    }
  }
  return;
}


