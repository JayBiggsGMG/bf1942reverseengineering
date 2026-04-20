/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::init
 * Entry: 00260384
 * Naming: semantic
 */


/* dice::ref2::rend::States::init() */

void dice::ref2::rend::States::init(void)

{
  _memset(&m_curStack,0xde,0x930);
  _memset(&m_restoreStates,0,0x80);
  _memset(&m_restoreStatesList,0,0x200);
  m_pixelShaderConstants = 1.0;
  DAT_009b1604 = 1.0;
  DAT_009b1608 = 1.0;
  DAT_009b160c = 1.0;
  DAT_009b1610 = 1.0;
  DAT_009b1614 = 1.0;
  DAT_009b1618 = 1.0;
  DAT_009b161c = 1.0;
  DAT_009b1620 = 1.0;
  DAT_009b1624 = 1.0;
  DAT_009b1628 = 1.0;
  DAT_009b162c = 1.0;
  DAT_009b1630 = 1.0;
  DAT_009b1634 = 1.0;
  DAT_009b1638 = 1.0;
  DAT_009b163c = 1.0;
  DAT_009b1640 = 1.0;
  DAT_009b1644 = 1.0;
  DAT_009b1648 = 1.0;
  DAT_009b164c = 1.0;
  DAT_009b1650 = 1.0;
  DAT_009b1654 = 1.0;
  DAT_009b1658 = 1.0;
  DAT_009b165c = 1.0;
  DAT_009b1660 = 1.0;
  DAT_009b1664 = 1.0;
  DAT_009b1668 = 1.0;
  DAT_009b166c = 1.0;
  DAT_009b1670 = 1.0;
  DAT_009b1674 = 1.0;
  DAT_009b1678 = 1.0;
  DAT_009b167c = 1.0;
  m_numRestoreStates = 0;
  m_activePixelShader = 0;
  m_pixelShaderChanged = 0;
  m_activeVertexShaderHandle = 0;
  m_activePixelShaderHandle = 0;
  m_stackDepth = 0;
  m_topStack = &m_stack;
  m_dx8Renderer = (int *)(**(code **)(*renderer + 8))(renderer,1100000);
  m_device = (**(code **)(*m_dx8Renderer + 0x1c4))();
  pushDefaultStates();
  return;
}


