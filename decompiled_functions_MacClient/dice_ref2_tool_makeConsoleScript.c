/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::makeConsoleScript
 * Entry: 0020f400
 * Naming: semantic
 */


/* dice::ref2::tool::makeConsoleScript(dice::ref2::IBase const*, dice::ref2::io::IStream*) */

undefined8 dice::ref2::tool::makeConsoleScript(IBase *param_1,IStream *param_2)

{
  undefined8 uVar1;
  int *piVar2;
  
  if ((param_1 == (IBase *)0x0) || (param_2 == (IStream *)0x0)) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x3709a4ff);
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_2);
    }
  }
  return uVar1;
}


