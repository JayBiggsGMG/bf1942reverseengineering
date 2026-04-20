/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkableStats::drawGraphs
 * Entry: 00280888
 * Naming: semantic
 */


/* dice::ref2::io::NetworkableStats::drawGraphs() */

void dice::ref2::io::NetworkableStats::drawGraphs(void)

{
  if (m_outPacketGraph != (int *)0x0) {
    (**(code **)(*m_outPacketGraph + 0x28))();
    (**(code **)(*m_inPacketGraph + 0x28))();
    (**(code **)(*m_sentGraph + 0x28))();
    (**(code **)(*m_rcvdGraph + 0x28))();
    (**(code **)(*m_sentPacketsGraph + 0x28))();
    (**(code **)(*m_rcvdPacketsGraph + 0x28))();
    (**(code **)(*m_rcvdMngrGraph + 0x1c))();
    (**(code **)(*m_rcvdGhostGraph + 0x1c))();
  }
  return;
}


