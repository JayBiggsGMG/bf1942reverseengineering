/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ToolTip::ToolTip
 * Entry: 0089f524
 * Naming: semantic
 */


/* dice::bf::menu::ToolTip::ToolTip(dice::bf::menu::ToolTipIndex, dice::bf::menu::ToolTipPrio,
   __bool8, std::string, __bool8, float, int) */

void __thiscall
dice::bf::menu::ToolTip::ToolTip
          (double param_1,ToolTip *this,undefined4 param_3,undefined4 param_4,ToolTip param_5,
          string *param_6,ToolTip param_7,undefined8 param_8,undefined4 param_9)

{
  uint uVar1;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  ToolTip TStack00000027;
  string *psStack00000028;
  ToolTip TStack0000002f;
  float fStack00000030;
  undefined4 uStack00000034;
  
  fStack00000030 = (float)param_1;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x14) = 0;
  }
  *(undefined4 *)this = param_3;
  *(undefined4 *)(this + 8) = param_4;
  this[4] = param_5;
  uStack0000001c = param_3;
  uStack00000020 = param_4;
  TStack00000027 = param_5;
  psStack00000028 = param_6;
  TStack0000002f = param_7;
  uStack00000034 = param_9;
  std::string::assign((string *)(this + 0x14),param_6);
  this[0x10] = TStack0000002f;
  *(float *)(this + 0xc) = fStack00000030;
  *(undefined4 *)(this + 0x24) = uStack00000034;
  this[5] = (ToolTip)0x1;
  this[0x20] = (ToolTip)0x0;
  return;
}


