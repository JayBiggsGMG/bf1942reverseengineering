/*
 * Program: Battlefield 1942
 * Function: _SBQueryEngineUpdateServerByIP
 * Entry: 0026f544
 * Naming: semantic
 */


int _SBQueryEngineUpdateServerByIP
              (undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5)

{
  in_addr_t iVar1;
  int iVar2;
  
  iVar1 = _inet_addr(param_2);
  iVar2 = _SBAllocServer(0,iVar1,param_3);
  *(undefined1 *)(iVar2 + 0x15) = 1;
  _SBQueryEngineUpdateServer(param_1,iVar2,param_4,param_5);
  return iVar2;
}


