/*
 * Program: Battlefield 1942
 * Function: dice::bf::EnvironmentSound::release
 * Entry: 000617d0
 * Naming: semantic
 */


/* dice::bf::EnvironmentSound::release() */

void dice::bf::EnvironmentSound::release(void)

{
  if (m_sound != (int *)0x0) {
    (**(code **)(*m_sound + 4))();
    m_sound = (int *)0x0;
  }
  return;
}


