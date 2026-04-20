/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::MacD3DToGLTexWrap
 * Entry: 0001fccc
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::MacD3DToGLTexWrap(_D3DTEXTUREADDRESS) */

char * __thiscall IDirect3DDevice8_Mac::MacD3DToGLTexWrap(IDirect3DDevice8_Mac *this,int param_2)

{
  char *pcVar1;
  
  pcVar1 = "ons/A/Frameworks/HTMLRendering.framework/Versions/A/HTMLRendering";
  if (param_2 == 2) {
    if (this[0x7700] != (IDirect3DDevice8_Mac)0x0) {
      pcVar1 = (char *)0x8370;
    }
  }
  else if (param_2 < 2) {
    if (0 < param_2) {
      pcVar1 = "ons/A/Frameworks/HTMLRendering.framework/Versions/A/HTMLRendering";
    }
  }
  else if (param_2 < 4) {
    pcVar1 = (char *)0x812f;
  }
  return pcVar1;
}


