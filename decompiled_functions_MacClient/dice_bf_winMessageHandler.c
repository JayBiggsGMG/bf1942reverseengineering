/*
 * Program: Battlefield 1942
 * Function: dice::bf::winMessageHandler
 * Entry: 005df88c
 * Naming: semantic
 */


/* dice::bf::winMessageHandler(HWND__*, unsigned int, unsigned int, long) */

undefined8 dice::bf::winMessageHandler(HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  int iVar2;
  undefined8 uVar1;
  
  if (param_2 == 0x50) {
    uVar1 = 1;
  }
  else {
    if ((int)param_2 < 0x50) {
      if (param_2 == 7) {
        g_activateRenderingDevice = 1;
      }
      else if (((((int)param_2 < 7) && (param_2 == 5)) && (param_3 != 4)) && (param_3 != 1)) {
        g_activateRenderingDevice = 1;
      }
    }
    else if (param_2 != 0x101) {
      if ((int)param_2 < 0x101) {
        if (0xff < (int)param_2) {
          pressedAKey = 1;
        }
      }
      else if ((int)param_2 < 0x103) {
        if (0xff < ref2::io::InputHandler::mTail) {
          ref2::io::InputHandler::mTail = 0;
        }
        iVar2 = ref2::io::InputHandler::mTail + 1;
        ref2::io::InputHandler::mNumConsoleKeys = ref2::io::InputHandler::mNumConsoleKeys + 1;
        (&ref2::io::InputHandler::mConsoleBuffer)[ref2::io::InputHandler::mTail] = (char)param_3;
        ref2::io::InputHandler::mTail = iVar2;
        if (0xff < ref2::io::InputHandler::mNumConsoleKeys) {
          ref2::io::InputHandler::mNumConsoleKeys = 0;
        }
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


