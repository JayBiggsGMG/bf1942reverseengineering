/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::DumpGLTexEnv
 * Entry: 0001b38c
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::DumpGLTexEnv() */

void IDirect3DDevice8_Mac::DumpGLTexEnv(void)

{
  char cVar1;
  int local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [88];
  
  cVar1 = _glIsEnabled(0xde1);
  _glGetIntegerv(0x8069,local_70);
  if (cVar1 != '\0') {
    _glGetTexEnviv("Versions/A/HIServices",
                   "/System/Library/Frameworks/ApplicationServices.framework/Versions/A/Frameworks/LangAnalysis.framework/Versions/A/LangAnalysis"
                   ,local_70);
    if (local_70[0] == 0x8570) {
      _glGetTexEnviv("Versions/A/HIServices",0x8571,local_70);
      _glGetTexEnviv("Versions/A/HIServices",0x8580,local_70);
      _glGetTexEnviv("Versions/A/HIServices",0x8581,local_70);
      _glGetTexEnviv("Versions/A/HIServices",0x8572,local_70);
      _glGetTexEnviv("Versions/A/HIServices",0x8588,local_70);
      _glGetTexEnviv("Versions/A/HIServices",0x8589,local_70);
    }
    _glGetTexEnvfv("Versions/A/HIServices",
                   "System/Library/Frameworks/ApplicationServices.framework/Versions/A/Frameworks/LangAnalysis.framework/Versions/A/LangAnalysis"
                   ,auStack_68);
    _glGetTexParameteriv(0xde1,"/OpenScripting.framework/Versions/A/OpenScripting",local_70);
    _glGetTexParameteriv(0xde1,"s/OpenScripting.framework/Versions/A/OpenScripting",local_70);
    _glGetTexParameteriv(0xde1,"OpenScripting.framework/Versions/A/OpenScripting",local_70);
    _glGetTexParameteriv(0xde1,"penScripting.framework/Versions/A/OpenScripting",local_70);
    _glIsEnabled(0xc60);
    _glIsEnabled(0xc61);
    _glIsEnabled(0xc63);
    _glIsEnabled(0xc62);
    _glGetFloatv(0xba8,auStack_58);
  }
  return;
}


