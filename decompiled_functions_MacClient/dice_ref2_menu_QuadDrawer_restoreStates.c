/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::QuadDrawer::restoreStates
 * Entry: 0034171c
 * Naming: semantic
 */


/* dice::ref2::menu::QuadDrawer::restoreStates() */

void dice::ref2::menu::QuadDrawer::restoreStates(void)

{
  if (DAT_009ba9fd == '\0') {
    DAT_009ba9fd = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x45;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9bc == '\0') {
    DAT_009ba9bc = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 4;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009baa0d == '\0') {
    DAT_009baa0d = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x55;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009baa01 == '\0') {
    DAT_009baa01 = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x49;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009baa02 == '\0') {
    DAT_009baa02 = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x4a;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9fc == '\0') {
    DAT_009ba9fc = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x44;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9c0 == '\0') {
    DAT_009ba9c0 = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 8;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9c2 == '\0') {
    DAT_009ba9c2 = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 10;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9c1 == '\0') {
    DAT_009ba9c1 = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 9;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9bf == '\0') {
    DAT_009ba9bf = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 7;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9c4 == '\0') {
    DAT_009ba9c4 = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0xc;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9c3 == '\0') {
    DAT_009ba9c3 = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0xb;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9c6 == '\0') {
    DAT_009ba9c6 = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0xe;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  return;
}


