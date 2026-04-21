/*
 * Program: Battlefield 1942
 * Function: TearDownPickMonitorPane
 * Entry: 0000c9a0
 * Naming: semantic
 */


/* TearDownPickMonitorPane(OpaqueControlRef*) */

void TearDownPickMonitorPane(OpaqueControlRef *param_1)

{
  DisposeUserPaneProcs(param_1);
  DAT_0097e3a8 = 0;
  return;
}


