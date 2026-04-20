/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerTarga::loadHeader
 * Entry: 0022c59c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerTarga::loadHeader(dice::ref2::io::IStream*,
   dice::ref2::rend::TextureHandlerTarga::Header&) */

bool __thiscall
dice::ref2::rend::TextureHandlerTarga::loadHeader
          (TextureHandlerTarga *this,IStream *param_1,Header *param_2)

{
  int iVar1;
  Header local_30;
  Header local_2f;
  Header local_2e;
  byte local_2d;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  Header local_29;
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  Header local_20;
  Header local_1f;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1,&local_30,0x12);
  if (iVar1 == 0x12) {
    *param_2 = local_30;
    param_2[1] = local_2f;
    param_2[2] = local_2e;
    *(ushort *)(param_2 + 3) = (ushort)local_2c * 0x100 + (ushort)local_2d;
    *(ushort *)(param_2 + 5) = (ushort)local_2a * 0x100 + (ushort)local_2b;
    param_2[7] = local_29;
    *(ushort *)(param_2 + 8) = (ushort)local_27 * 0x100 + (ushort)local_28;
    *(ushort *)(param_2 + 10) = (ushort)local_25 * 0x100 + (ushort)local_26;
    *(ushort *)(param_2 + 0xc) = (ushort)local_23 * 0x100 + (ushort)local_24;
    *(ushort *)(param_2 + 0xe) = (ushort)local_21 * 0x100 + (ushort)local_22;
    param_2[0x10] = local_20;
    param_2[0x11] = local_1f;
  }
  return iVar1 == 0x12;
}


