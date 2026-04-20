/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Radio::handleRadioInput
 * Entry: 0043b554
 * Naming: semantic
 */


/* dice::bf::menu::Radio::handleRadioInput(int) */

void __thiscall dice::bf::menu::Radio::handleRadioInput(Radio *this,int param_1)

{
  if (*(char *)(*(int *)(menuManager + 0x38) + 0x75) == '\0') {
    if ((*(int *)(this + 0x10) == 0) || (*(int *)(this + 0x10) == 8)) {
      if (*(int *)(this + 0x10) == 8) {
        if (param_1 == 8) {
          this[0x165] = (Radio)0x1;
          *(undefined4 *)(this + 0x10) = 0;
        }
        else {
          this[0x165] = (Radio)0x0;
          *(int *)(this + 0x10) = param_1;
        }
      }
      else if (*(int *)(this + 0x10) == 0) {
        if (param_1 == 8) {
          this[0x165] = (Radio)0x0;
          *(undefined4 *)(this + 0x10) = 8;
        }
        else {
          this[0x165] = (Radio)0x1;
          *(int *)(this + 0x10) = param_1;
        }
      }
      else {
        this[0x165] = (Radio)0x0;
        *(int *)(this + 0x10) = param_1;
      }
    }
    else {
      *(undefined4 *)(this + 0xc) = 0;
      if (param_1 == 8) {
        if (this[0x165] == (Radio)0x0) {
          *(undefined4 *)(this + 0x10) = 8;
        }
        else {
          *(undefined4 *)(this + 0x10) = 0;
        }
      }
      else {
        switch(*(undefined4 *)(this + 0x10)) {
        case 1:
          *(int *)(this + 0xc) = param_1;
          if (2 < param_1) {
            *(undefined4 *)(this + 0xc) = 0;
          }
          break;
        case 2:
          *(int *)(this + 0xc) = param_1 + 7;
          break;
        case 3:
          *(int *)(this + 0xc) = param_1 + 0xe;
          break;
        case 4:
          if ((*(int *)(this + 0x1c) == 1) || (*(int *)(this + 0x1c) == 3)) {
            if (param_1 == 4) {
              *(undefined4 *)(this + 0xc) = 0x32;
            }
            else if (param_1 < 5) {
              *(int *)(this + 0xc) = param_1 + 0x15;
            }
            else {
              *(int *)(this + 0xc) = param_1 + 0x14;
            }
            if ((*(int *)(this + 0x14) + 0x16 <= *(int *)(this + 0xc)) &&
               (*(int *)(this + 0xc) != 0x32)) {
              *(undefined4 *)(this + 0xc) = 0;
            }
          }
          else if (*(int *)(this + 0x1c) == 2) {
            if (param_1 == 4) {
              *(undefined4 *)(this + 0xc) = 0x37;
            }
            else if (param_1 == 5) {
              *(undefined4 *)(this + 0xc) = 0x38;
            }
            else if (param_1 == 6) {
              *(undefined4 *)(this + 0xc) = 0x39;
            }
            else if (param_1 == 7) {
              *(undefined4 *)(this + 0xc) = 0x3a;
            }
          }
          break;
        case 5:
          *(int *)(this + 0xc) = param_1 + 0x1a;
          if ((param_1 + 0x1a < 0x1d) || (0x20 < *(int *)(this + 0xc))) {
            *(undefined4 *)(this + 0xc) = 0;
          }
          break;
        case 6:
          *(int *)(this + 0xc) = param_1 + 0x23;
          break;
        case 7:
          *(int *)(this + 0xc) = param_1 + 0x2a;
        }
        if (*(int *)(this + 0xc) != 0) {
          if (((*(int *)(this + 0xc) < 0x1d) || (*(int *)(this + 0xc) == 0x32)) ||
             ((0x36 < *(int *)(this + 0xc) && (*(int *)(this + 0xc) < 0x3b)))) {
            translateRadioMessage();
            sendRadioMessage(this);
          }
          else {
            translateLocalMessage(this);
            sendLocalMessage(this);
          }
        }
      }
      if (this[0x165] == (Radio)0x0) {
        *(undefined4 *)(this + 0x10) = 8;
      }
      else {
        *(undefined4 *)(this + 0x10) = 0;
      }
      *(float *)(this + 0x18) = 0.0;
    }
  }
  return;
}


