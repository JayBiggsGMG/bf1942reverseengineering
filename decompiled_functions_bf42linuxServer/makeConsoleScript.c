// Original: makeConsoleScript
// Cleaned: makeConsoleScript
// Address: 0x08457F30


/* dice::ref2::tool::makeConsoleScript(dice::ref2::IBase const*, dice::ref2::io::IStream*) */

undefined1 __thiscall
dice::ref2::tool::makeConsoleScript(tool *this,IBase *param_1,IStream *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  
  if ((this == (tool *)0x0) || (param_1 == (IBase *)0x0)) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)this + 8))(this,io::IID_IConsoleSaveable);
    uVar1 = 0;
    if (piVar2 != (int *)0x0) {
      uVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_1,extraout_ECX,extraout_ECX);
    }
  }
  return uVar1;
}

