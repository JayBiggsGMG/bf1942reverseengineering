/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::MacSetConstColor
 * Entry: 00020220
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::MacSetConstColor(unsigned long, unsigned long) */

void __thiscall
IDirect3DDevice8_Mac::MacSetConstColor(IDirect3DDevice8_Mac *this,ulong param_1,ulong param_2)

{
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  
  local_20 = 0x43300000;
  local_18 = 0x43300000;
  if (param_2 != *(ulong *)(this + param_1 * 0x10c + 0x500)) {
    uStack_1c = param_2 >> 8 & 0xff;
    uStack_14 = param_2 & 0xff;
    local_30 = (float)((double)CONCAT44(0x43300000,param_2 >> 0x18) - 4503599627370496.0) / 255.0;
    local_2c = (float)((double)CONCAT44(0x43300000,param_2 >> 0x10 & 0xff) - 4503599627370496.0) /
               255.0;
    local_28 = (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503599627370496.0) / 255.0;
    local_24 = (float)((double)CONCAT44(0x43300000,uStack_14) - 4503599627370496.0) / 255.0;
    _glTexEnvfv("Versions/A/HIServices",
                "System/Library/Frameworks/ApplicationServices.framework/Versions/A/Frameworks/LangAnalysis.framework/Versions/A/LangAnalysis"
                ,&local_30);
    *(ulong *)(this + param_1 * 0x10c + 0x500) = param_2;
  }
  return;
}


