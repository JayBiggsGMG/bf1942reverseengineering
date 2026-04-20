/*
 * Program: Battlefield 1942
 * Function: _DirectInput8Create
 * Entry: 00010b74
 * Naming: semantic
 */


void _DirectInput8Create(HINSTANCE__ *param_1,ulong param_2,undefined8 param_3,
                        IDirectInputA **param_4,IUnknown *param_5)

{
  DirectInputCreateA(param_1,param_2,param_4,param_5);
  return;
}


