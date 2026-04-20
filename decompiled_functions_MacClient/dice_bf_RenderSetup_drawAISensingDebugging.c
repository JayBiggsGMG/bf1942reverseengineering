/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::drawAISensingDebugging
 * Entry: 005ca574
 * Naming: semantic
 */


/* dice::bf::RenderSetup::drawAISensingDebugging() */

void __thiscall dice::bf::RenderSetup::drawAISensingDebugging(RenderSetup *this)

{
  int iVar1;
  
  if (((game != (int *)0x0) && (*(int *)(setup + 0x1b0) != 0)) &&
     (iVar1 = (**(code **)(*game + 0x24))(game,**(undefined4 **)(setup + 0x1ac)), iVar1 != 0)) {
    (**(code **)(*ai::toolDebugSensing + 0x10))(ai::toolDebugSensing,iVar1);
    (**(code **)(*ai::toolDebugSensing + 0x14))(ai::toolDebugSensing,1);
    if ((*(int *)(iVar1 + 0x74) != 0) && (*(int *)(this + 8) != 0)) {
      (**(code **)(*ai::toolDebugSensing + 0x20))();
    }
  }
  return;
}


