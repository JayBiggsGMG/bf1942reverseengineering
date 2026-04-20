/*
 * Program: Battlefield 1942
 * Function: FIFOServerExists
 * Entry: 0026f0d0
 * Naming: semantic
 */


/* FIFOServerExists(_SBServerFIFO*, _SBServer*) */

undefined8 FIFOServerExists(_SBServerFIFO *param_1,_SBServer *param_2)

{
  _SBServer *p_Var1;
  
  p_Var1 = *(_SBServer **)param_1;
  while( true ) {
    if (p_Var1 == (_SBServer *)0x0) {
      return 0;
    }
    if (p_Var1 == param_2) break;
    p_Var1 = *(_SBServer **)(p_Var1 + 0x20);
  }
  return 1;
}


