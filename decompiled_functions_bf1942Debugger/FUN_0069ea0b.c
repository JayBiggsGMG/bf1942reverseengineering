/*
 * Program: BF1942_r.exe
 * Function: FUN_0069ea0b
 * Entry: 0069ea0b
 * Naming: address-based
 */


void FUN_0069ea0b(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  uint in_EDX;
  char *pcVar1;
  
  switch(in_EDX) {
  case 0:
    pcVar1 = "SVertexShader";
    break;
  case 1:
    pcVar1 = "SPixelShader";
    break;
  case 2:
    pcVar1 = "SVertexShaderConstant";
    break;
  case 3:
    pcVar1 = "SPixelShaderConstant";
    break;
  case 4:
    pcVar1 = "SBlendMode";
    break;
  case 5:
    pcVar1 = "SBlendOp";
    break;
  case 6:
    pcVar1 = "SBlendColor";
    break;
  case 7:
    pcVar1 = "SAlphaBlendEnable";
    break;
  case 8:
    pcVar1 = "SAlphaTestEnable";
    break;
  case 9:
    pcVar1 = "SAlphaTestRef";
    break;
  case 10:
    pcVar1 = "SAlphaTestFunc";
    break;
  case 0xb:
    pcVar1 = "SDepthBufferMode";
    break;
  case 0xc:
    pcVar1 = "SDepthWriteEnable";
    break;
  case 0xd:
    pcVar1 = "SDepthBias";
    break;
  case 0xe:
    pcVar1 = "SDepthFunc";
    break;
  case 0xf:
    pcVar1 = "SStencilEnable";
    break;
  case 0x10:
    pcVar1 = "SStencilPassOp";
    break;
  case 0x11:
    pcVar1 = "SStencilFunc";
    break;
  case 0x12:
    pcVar1 = "SStencilTestValue";
    break;
  case 0x13:
    pcVar1 = "SWorldMatrix";
    break;
  case 0x14:
    pcVar1 = "SViewMatrix";
    break;
  case 0x15:
    pcVar1 = "SProjectionMatrix";
    break;
  case 0x16:
    pcVar1 = "SCullMode";
    break;
  case 0x17:
    pcVar1 = "SFillMode";
    break;
  case 0x18:
    pcVar1 = "SLightingEnable";
    break;
  case 0x19:
    pcVar1 = "SSpecularEnable";
    break;
  case 0x1a:
    pcVar1 = "SMaterial";
    break;
  case 0x1b:
    pcVar1 = "SBackMaterial";
    break;
  case 0x1c:
    pcVar1 = "SMaterialSource";
    break;
  case 0x1d:
    pcVar1 = "SShadeMode";
    break;
  case 0x1e:
    pcVar1 = "STwosidedLightingEnable";
    break;
  case 0x1f:
    pcVar1 = "SNormalizeNormalsEnable";
    break;
  case 0x20:
    pcVar1 = "SLocalViewerEnable";
    break;
  case 0x21:
    pcVar1 = "SAmbient";
    break;
  case 0x22:
    pcVar1 = "SBackAmbient";
    break;
  case 0x23:
    pcVar1 = "SColorWrite";
    break;
  default:
    this = std::operator<<(in_ECX,"Unknown State ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,in_EDX);
    return;
  case 0x25:
  case 0x27:
    pcVar1 = "SFogEnable";
    break;
  case 0x28:
    pcVar1 = "SFogStart";
    break;
  case 0x29:
    pcVar1 = "SFogEnd";
    break;
  case 0x2a:
    pcVar1 = "SFogDensity";
    break;
  case 0x2b:
    pcVar1 = "SFogColor";
    break;
  case 0x2c:
    pcVar1 = "SPointSpriteEnable";
    break;
  case 0x2d:
    pcVar1 = "SPointSpriteScaleEnable";
    break;
  case 0x2e:
    pcVar1 = "SPointSpriteSize";
    break;
  case 0x2f:
    pcVar1 = "SPointSpriteSizeMin";
    break;
  case 0x30:
    pcVar1 = "SPointSpriteSizeMax";
    break;
  case 0x31:
    pcVar1 = "SPointSpriteScaleA";
    break;
  case 0x32:
    pcVar1 = "SPointSpriteScaleB";
    break;
  case 0x33:
    pcVar1 = "SPointSpriteScaleC";
    break;
  case 0x34:
    pcVar1 = "SLight";
    break;
  case 0x3c:
    pcVar1 = "SLightEnable";
    break;
  case 0x44:
    pcVar1 = "STextureFactor";
    break;
  case 0x45:
    pcVar1 = "STexture0";
    break;
  case 0x46:
    pcVar1 = "STexture1";
    break;
  case 0x47:
    pcVar1 = "STexture2";
    break;
  case 0x48:
    pcVar1 = "STexture3";
    break;
  case 0x49:
    pcVar1 = "SColorCombine0";
    break;
  case 0x4a:
    pcVar1 = "SColorCombine1";
    break;
  case 0x4b:
    pcVar1 = "SColorCombine2";
    break;
  case 0x4c:
    pcVar1 = "SColorCombine3";
    break;
  case 0x4d:
    pcVar1 = "SAlphaCombine0";
    break;
  case 0x4e:
    pcVar1 = "SAlphaCombine1";
    break;
  case 0x4f:
    pcVar1 = "SAlphaCombine2";
    break;
  case 0x50:
    pcVar1 = "SAlphaCombine3";
    break;
  case 0x51:
    pcVar1 = "STexturePalette0";
    break;
  case 0x52:
    pcVar1 = "STexturePalette1";
    break;
  case 0x53:
    pcVar1 = "STexturePalette2";
    break;
  case 0x54:
    pcVar1 = "STexturePalette3";
    break;
  case 0x55:
    pcVar1 = "STextureFilter0";
    break;
  case 0x56:
    pcVar1 = "STextureFilter1";
    break;
  case 0x57:
    pcVar1 = "STextureFilter2";
    break;
  case 0x58:
    pcVar1 = "STextureFilter3";
    break;
  case 0x59:
    pcVar1 = "STextureCoord0";
    break;
  case 0x5a:
    pcVar1 = "STextureCoord1";
    break;
  case 0x5b:
    pcVar1 = "STextureCoord2";
    break;
  case 0x5c:
    pcVar1 = "STextureCoord3";
    break;
  case 0x5d:
    pcVar1 = "STextureTransform0";
    break;
  case 0x5e:
    pcVar1 = "STextureTransform1";
    break;
  case 0x5f:
    pcVar1 = "STextureTransform2";
    break;
  case 0x60:
    pcVar1 = "STextureTransform3";
    break;
  case 0x61:
    pcVar1 = "STextureAddressMode0";
    break;
  case 0x62:
    pcVar1 = "STextureAddressMode1";
    break;
  case 99:
    pcVar1 = "STextureAddressMode2";
    break;
  case 100:
    pcVar1 = "STextureAddressMode3";
    break;
  case 0x65:
    pcVar1 = "STextureMatrix0";
    break;
  case 0x66:
    pcVar1 = "STextureMatrix1";
    break;
  case 0x67:
    pcVar1 = "STextureMatrix2";
    break;
  case 0x68:
    pcVar1 = "STextureMatrix3";
    break;
  case 0x69:
    pcVar1 = "STextureAlphaKill0";
    break;
  case 0x6a:
    pcVar1 = "STextureAlphaKill1";
    break;
  case 0x6b:
    pcVar1 = "STextureAlphaKill2";
    break;
  case 0x6c:
    pcVar1 = "STextureAlphaKill3";
    break;
  case 0x6d:
    pcVar1 = "STextureMipmapBias0";
    break;
  case 0x6e:
    pcVar1 = "STextureMipmapBias1";
    break;
  case 0x6f:
    pcVar1 = "STextureMipmapBias2";
    break;
  case 0x70:
    pcVar1 = "STextureMipmapBias3";
    break;
  case 0x71:
    pcVar1 = "SBumpEnvLumScale0";
    break;
  case 0x72:
    pcVar1 = "SBumpEnvLumScale1";
    break;
  case 0x73:
    pcVar1 = "SBumpEnvLumScale2";
    break;
  case 0x74:
    pcVar1 = "SBumpEnvLumScale3";
    break;
  case 0x75:
    pcVar1 = "SBumpEnvLumOffset0";
    break;
  case 0x76:
    pcVar1 = "SBumpEnvLumOffset1";
    break;
  case 0x77:
    pcVar1 = "SBumpEnvLumOffset2";
    break;
  case 0x78:
    pcVar1 = "SBumpEnvLumOffset3";
    break;
  case 0x79:
    pcVar1 = "SBumpEnvDuDvMatrix0";
    break;
  case 0x7a:
    pcVar1 = "SBumpEnvDuDvMatrix1";
    break;
  case 0x7b:
    pcVar1 = "SBumpEnvDuDvMatrix2";
    break;
  case 0x7c:
    pcVar1 = "SBumpEnvDuDvMatrix3";
    break;
  case 0x7d:
    pcVar1 = "SFrontFaceVertexOrder";
    break;
  case 0x7e:
    pcVar1 = "SLineWidth";
    break;
  case 0x7f:
    pcVar1 = "SLineAntialiasingEnable";
  }
  std::operator<<(in_ECX,pcVar1);
  return;
}


