/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ControlsInput::ControlsInput
 * Entry: 0089d474
 * Naming: semantic
 */


/* dice::bf::menu::ControlsInput::ControlsInput(std::string, std::string, int) */

void __thiscall
dice::bf::menu::ControlsInput::ControlsInput
          (ControlsInput *this,string *param_2,string *param_3,undefined4 param_4)

{
  uint uVar1;
  string *psStack0000001c;
  string *psStack00000020;
  undefined4 uStack00000024;
  
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0xc) = 0;
  }
  psStack0000001c = param_2;
  psStack00000020 = param_3;
  uStack00000024 = param_4;
  std::string::assign((string *)this,param_2);
  std::string::assign((string *)(this + 0xc),psStack00000020);
  *(undefined4 *)(this + 0x18) = uStack00000024;
  return;
}


