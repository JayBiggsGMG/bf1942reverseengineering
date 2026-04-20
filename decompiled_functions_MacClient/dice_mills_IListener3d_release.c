/*
 * Program: Battlefield 1942
 * Function: dice::mills::IListener3d::release
 * Entry: 0022006c
 * Naming: semantic
 */


/* dice::mills::IListener3d::release() */

void dice::mills::IListener3d::release(void)

{
  if (m_listener != (void *)0x0) {
    operator_delete(m_listener);
  }
  m_listener = (void *)0x0;
  return;
}


