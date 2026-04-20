/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::operator<<
 * Entry: 0025faa0
 * Naming: semantic
 */


/* dice::ref2::rend::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::rend::State) */

undefined8 dice::ref2::rend::operator<<(undefined8 param_1,uint param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  switch(param_2) {
  case 0:
    std::operator<<(poVar1,"SVertexShader");
    break;
  case 1:
    std::operator<<(poVar1,"SPixelShader");
    break;
  case 2:
    std::operator<<(poVar1,"SVertexShaderConstant");
    break;
  case 3:
    std::operator<<(poVar1,"SPixelShaderConstant");
    break;
  case 4:
    std::operator<<(poVar1,"SBlendMode");
    break;
  case 5:
    std::operator<<(poVar1,"SBlendOp");
    break;
  case 6:
    std::operator<<(poVar1,"SBlendColor");
    break;
  case 7:
    std::operator<<(poVar1,"SAlphaBlendEnable");
    break;
  case 8:
    std::operator<<(poVar1,"SAlphaTestEnable");
    break;
  case 9:
    std::operator<<(poVar1,"SAlphaTestRef");
    break;
  case 10:
    std::operator<<(poVar1,"SAlphaTestFunc");
    break;
  case 0xb:
    std::operator<<(poVar1,"SDepthBufferMode");
    break;
  case 0xc:
    std::operator<<(poVar1,"SDepthWriteEnable");
    break;
  case 0xd:
    std::operator<<(poVar1,"SDepthBias");
    break;
  case 0xe:
    std::operator<<(poVar1,"SDepthFunc");
    break;
  case 0xf:
    std::operator<<(poVar1,"SStencilEnable");
    break;
  case 0x10:
    std::operator<<(poVar1,"SStencilPassOp");
    break;
  case 0x11:
    std::operator<<(poVar1,"SStencilFunc");
    break;
  case 0x12:
    std::operator<<(poVar1,"SStencilTestValue");
    break;
  case 0x13:
    std::operator<<(poVar1,"SWorldMatrix");
    break;
  case 0x14:
    std::operator<<(poVar1,"SViewMatrix");
    break;
  case 0x15:
    std::operator<<(poVar1,"SProjectionMatrix");
    break;
  case 0x16:
    std::operator<<(poVar1,"SCullMode");
    break;
  case 0x17:
    std::operator<<(poVar1,"SFillMode");
    break;
  case 0x18:
    std::operator<<(poVar1,"SLightingEnable");
    break;
  case 0x19:
    std::operator<<(poVar1,"SSpecularEnable");
    break;
  case 0x1a:
    std::operator<<(poVar1,"SMaterial");
    break;
  case 0x1b:
    std::operator<<(poVar1,"SBackMaterial");
    break;
  case 0x1c:
    std::operator<<(poVar1,"SMaterialSource");
    break;
  case 0x1d:
    std::operator<<(poVar1,"SShadeMode");
    break;
  case 0x1e:
    std::operator<<(poVar1,"STwosidedLightingEnable");
    break;
  case 0x1f:
    std::operator<<(poVar1,"SNormalizeNormalsEnable");
    break;
  case 0x20:
    std::operator<<(poVar1,"SLocalViewerEnable");
    break;
  case 0x21:
    std::operator<<(poVar1,"SAmbient");
    break;
  case 0x22:
    std::operator<<(poVar1,"SBackAmbient");
    break;
  case 0x23:
    std::operator<<(poVar1,"SColorWrite");
    break;
  default:
    poVar1 = std::operator<<(poVar1,"Unknown State ");
    std::ostream::operator<<(poVar1,param_2);
    break;
  case 0x25:
    std::operator<<(poVar1,"SFogEnable");
    break;
  case 0x27:
    std::operator<<(poVar1,"SFogEnable");
    break;
  case 0x28:
    std::operator<<(poVar1,"SFogStart");
    break;
  case 0x29:
    std::operator<<(poVar1,"SFogEnd");
    break;
  case 0x2a:
    std::operator<<(poVar1,"SFogDensity");
    break;
  case 0x2b:
    std::operator<<(poVar1,"SFogColor");
    break;
  case 0x2c:
    std::operator<<(poVar1,"SPointSpriteEnable");
    break;
  case 0x2d:
    std::operator<<(poVar1,"SPointSpriteScaleEnable");
    break;
  case 0x2e:
    std::operator<<(poVar1,"SPointSpriteSize");
    break;
  case 0x2f:
    std::operator<<(poVar1,"SPointSpriteSizeMin");
    break;
  case 0x30:
    std::operator<<(poVar1,"SPointSpriteSizeMax");
    break;
  case 0x31:
    std::operator<<(poVar1,"SPointSpriteScaleA");
    break;
  case 0x32:
    std::operator<<(poVar1,"SPointSpriteScaleB");
    break;
  case 0x33:
    std::operator<<(poVar1,"SPointSpriteScaleC");
    break;
  case 0x34:
    std::operator<<(poVar1,"SLight");
    break;
  case 0x3c:
    std::operator<<(poVar1,"SLightEnable");
    break;
  case 0x44:
    std::operator<<(poVar1,"STextureFactor");
    break;
  case 0x45:
    std::operator<<(poVar1,"STexture0");
    break;
  case 0x46:
    std::operator<<(poVar1,"STexture1");
    break;
  case 0x47:
    std::operator<<(poVar1,"STexture2");
    break;
  case 0x48:
    std::operator<<(poVar1,"STexture3");
    break;
  case 0x49:
    std::operator<<(poVar1,"SColorCombine0");
    break;
  case 0x4a:
    std::operator<<(poVar1,"SColorCombine1");
    break;
  case 0x4b:
    std::operator<<(poVar1,"SColorCombine2");
    break;
  case 0x4c:
    std::operator<<(poVar1,"SColorCombine3");
    break;
  case 0x4d:
    std::operator<<(poVar1,"SAlphaCombine0");
    break;
  case 0x4e:
    std::operator<<(poVar1,"SAlphaCombine1");
    break;
  case 0x4f:
    std::operator<<(poVar1,"SAlphaCombine2");
    break;
  case 0x50:
    std::operator<<(poVar1,"SAlphaCombine3");
    break;
  case 0x51:
    std::operator<<(poVar1,"STexturePalette0");
    break;
  case 0x52:
    std::operator<<(poVar1,"STexturePalette1");
    break;
  case 0x53:
    std::operator<<(poVar1,"STexturePalette2");
    break;
  case 0x54:
    std::operator<<(poVar1,"STexturePalette3");
    break;
  case 0x55:
    std::operator<<(poVar1,"STextureFilter0");
    break;
  case 0x56:
    std::operator<<(poVar1,"STextureFilter1");
    break;
  case 0x57:
    std::operator<<(poVar1,"STextureFilter2");
    break;
  case 0x58:
    std::operator<<(poVar1,"STextureFilter3");
    break;
  case 0x59:
    std::operator<<(poVar1,"STextureCoord0");
    break;
  case 0x5a:
    std::operator<<(poVar1,"STextureCoord1");
    break;
  case 0x5b:
    std::operator<<(poVar1,"STextureCoord2");
    break;
  case 0x5c:
    std::operator<<(poVar1,"STextureCoord3");
    break;
  case 0x5d:
    std::operator<<(poVar1,"STextureTransform0");
    break;
  case 0x5e:
    std::operator<<(poVar1,"STextureTransform1");
    break;
  case 0x5f:
    std::operator<<(poVar1,"STextureTransform2");
    break;
  case 0x60:
    std::operator<<(poVar1,"STextureTransform3");
    break;
  case 0x61:
    std::operator<<(poVar1,"STextureAddressMode0");
    break;
  case 0x62:
    std::operator<<(poVar1,"STextureAddressMode1");
    break;
  case 99:
    std::operator<<(poVar1,"STextureAddressMode2");
    break;
  case 100:
    std::operator<<(poVar1,"STextureAddressMode3");
    break;
  case 0x65:
    std::operator<<(poVar1,"STextureMatrix0");
    break;
  case 0x66:
    std::operator<<(poVar1,"STextureMatrix1");
    break;
  case 0x67:
    std::operator<<(poVar1,"STextureMatrix2");
    break;
  case 0x68:
    std::operator<<(poVar1,"STextureMatrix3");
    break;
  case 0x69:
    std::operator<<(poVar1,"STextureAlphaKill0");
    break;
  case 0x6a:
    std::operator<<(poVar1,"STextureAlphaKill1");
    break;
  case 0x6b:
    std::operator<<(poVar1,"STextureAlphaKill2");
    break;
  case 0x6c:
    std::operator<<(poVar1,"STextureAlphaKill3");
    break;
  case 0x6d:
    std::operator<<(poVar1,"STextureMipmapBias0");
    break;
  case 0x6e:
    std::operator<<(poVar1,"STextureMipmapBias1");
    break;
  case 0x6f:
    std::operator<<(poVar1,"STextureMipmapBias2");
    break;
  case 0x70:
    std::operator<<(poVar1,"STextureMipmapBias3");
    break;
  case 0x71:
    std::operator<<(poVar1,"SBumpEnvLumScale0");
    break;
  case 0x72:
    std::operator<<(poVar1,"SBumpEnvLumScale1");
    break;
  case 0x73:
    std::operator<<(poVar1,"SBumpEnvLumScale2");
    break;
  case 0x74:
    std::operator<<(poVar1,"SBumpEnvLumScale3");
    break;
  case 0x75:
    std::operator<<(poVar1,"SBumpEnvLumOffset0");
    break;
  case 0x76:
    std::operator<<(poVar1,"SBumpEnvLumOffset1");
    break;
  case 0x77:
    std::operator<<(poVar1,"SBumpEnvLumOffset2");
    break;
  case 0x78:
    std::operator<<(poVar1,"SBumpEnvLumOffset3");
    break;
  case 0x79:
    std::operator<<(poVar1,"SBumpEnvDuDvMatrix0");
    break;
  case 0x7a:
    std::operator<<(poVar1,"SBumpEnvDuDvMatrix1");
    break;
  case 0x7b:
    std::operator<<(poVar1,"SBumpEnvDuDvMatrix2");
    break;
  case 0x7c:
    std::operator<<(poVar1,"SBumpEnvDuDvMatrix3");
    break;
  case 0x7d:
    std::operator<<(poVar1,"SFrontFaceVertexOrder");
    break;
  case 0x7e:
    std::operator<<(poVar1,"SLineWidth");
    break;
  case 0x7f:
    std::operator<<(poVar1,"SLineAntialiasingEnable");
  }
  return param_1;
}


