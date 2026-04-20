/*
 * Program: Battlefield 1942
 * Function: dice::mills::IDriver::release
 * Entry: 0021ff18
 * Naming: semantic
 */


/* dice::mills::IDriver::release() */

void dice::mills::IDriver::release(void)

{
  if (m_driver != (int *)0x0) {
    (**(code **)(*m_driver + 4))();
  }
  m_driver = (int *)0x0;
  return;
}


