/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShaderBuilder::endDrawMeshes
 * Entry: 0032a330
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShaderBuilder::endDrawMeshes() */

void __thiscall
dice::ref2::geom::StandardMeshShaderBuilder::endDrawMeshes(StandardMeshShaderBuilder *this)

{
  rend::States::endIM();
  if (DAT_009ba9fd == '\0') {
    DAT_009ba9fd = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x45;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (DAT_009ba9cb == '\0') {
    DAT_009ba9cb = '\x01';
    (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x13;
    rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
  }
  if (this[0x40] == (StandardMeshShaderBuilder)0x0) {
    if (DAT_009ba9fc == '\0') {
      DAT_009ba9fc = '\x01';
      (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x44;
      rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
    }
    if (DAT_009ba9fe == '\0') {
      DAT_009ba9fe = '\x01';
      (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x46;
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
    if (DAT_009ba9c1 == '\0') {
      DAT_009ba9c1 = '\x01';
      (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 9;
      rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
    }
    if (DAT_009ba9bc == '\0') {
      DAT_009ba9bc = '\x01';
      (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 4;
      rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
    }
    if (DAT_009ba9ce == '\0') {
      DAT_009ba9ce = '\x01';
      (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x16;
      rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
    }
    if (DAT_009ba9d0 == '\0') {
      DAT_009ba9d0 = '\x01';
      (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x18;
      rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
    }
    if (DAT_009ba9d1 == '\0') {
      DAT_009ba9d1 = '\x01';
      (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x19;
      rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
    }
    if (DAT_009ba9d2 == '\0') {
      DAT_009ba9d2 = '\x01';
      (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x1a;
      rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
    }
    if (DAT_009baa01 == '\0') {
      DAT_009baa01 = '\x01';
      (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x49;
      rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
    }
    if (DAT_009baa05 == '\0') {
      DAT_009baa05 = '\x01';
      (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x4d;
      rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
    }
    if (DAT_009baa02 == '\0') {
      DAT_009baa02 = '\x01';
      (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x4a;
      rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
    }
    if (DAT_009baa06 == '\0') {
      DAT_009baa06 = '\x01';
      (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x4e;
      rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
    }
    if (DAT_009baa03 == '\0') {
      DAT_009baa03 = '\x01';
      (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x4b;
      rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
    }
    if (DAT_009baa07 == '\0') {
      DAT_009baa07 = '\x01';
      (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x4f;
      rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
    }
    if (DAT_009ba9cd == '\0') {
      DAT_009ba9cd = '\x01';
      (&rend::States::m_restoreStatesList)[rend::States::m_numRestoreStates] = 0x15;
      rend::States::m_numRestoreStates = rend::States::m_numRestoreStates + 1;
    }
  }
  rend::States::pop();
  this[0x40] = (StandardMeshShaderBuilder)0x0;
  return;
}


