/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ListenerBF::updateBuffers
 * Entry: 0005885c
 * Naming: semantic
 */


/* dice::ref2::world::ListenerBF::updateBuffers() */

void dice::ref2::world::ListenerBF::updateBuffers(void)

{
  if (mills::IListener3d::m_listener != (int *)0x0) {
    (**(code **)(*mills::IListener3d::m_listener + 0x34))();
  }
  return;
}


