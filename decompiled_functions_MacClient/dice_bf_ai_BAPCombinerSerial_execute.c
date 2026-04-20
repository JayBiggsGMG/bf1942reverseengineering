/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCombinerSerial::execute
 * Entry: 006f4954
 * Naming: semantic
 */


/* dice::bf::ai::BAPCombinerSerial::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPCombinerSerial::execute
          (BAPCombinerSerial *this,undefined8 param_2_00,undefined1 *param_2,char *param_4)

{
  BAPCombinerSerial *pBVar1;
  int *piVar2;
  
  pBVar1 = *(BAPCombinerSerial **)(this + 0x20);
  if (pBVar1 == this + 0x18) {
    *param_2 = 1;
    *param_4 = '\x01';
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x1c);
  }
  else {
    piVar2 = (int *)BotMain::getPlanInterpreter((BotMain *)param_2_00);
    (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(pBVar1 + 8),param_2_00,param_2,param_4);
    if (this[0x24] == (BAPCombinerSerial)0x0) {
      *(undefined4 *)(this + 0x20) = *(undefined4 *)(*(int *)(this + 0x20) + 4);
      if ((*param_4 != '\0') || (*(BAPCombinerSerial **)(this + 0x20) == this + 0x18)) {
        *param_4 = '\x01';
        *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x1c);
      }
    }
    else if (*param_4 != '\0') {
      pBVar1 = *(BAPCombinerSerial **)(*(int *)(this + 0x20) + 4);
      *(BAPCombinerSerial **)(this + 0x20) = pBVar1;
      if (pBVar1 == this + 0x18) {
        *param_4 = '\x01';
        *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x1c);
      }
      else {
        *param_4 = '\0';
      }
    }
  }
  return 1;
}


