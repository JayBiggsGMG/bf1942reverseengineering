/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::MacD3DToGLTexFilter
 * Entry: 0001fc70
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::MacD3DToGLTexFilter(_D3DTEXTUREFILTERTYPE, __bool8*) */

char * __thiscall
IDirect3DDevice8_Mac::MacD3DToGLTexFilter(undefined8 param_1,int param_2,undefined1 *param_3)

{
  char *pcVar1;
  
  pcVar1 = "sions/A/SpeechRecognition";
  if (param_2 == 2) {
    pcVar1 = "sions/A/SpeechRecognition";
  }
  else if (param_2 < 2) {
    if (0 < param_2) {
      pcVar1 = "rsions/A/SpeechRecognition";
    }
  }
  else if (param_2 < 4) {
    *param_3 = 1;
    pcVar1 = "sions/A/SpeechRecognition";
  }
  return pcVar1;
}


