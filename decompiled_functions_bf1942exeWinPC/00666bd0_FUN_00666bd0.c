// Function: FUN_00666bd0
// Address: 00666bd0


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00666bd0(basic_ostream<char,struct_std::char_traits<char>_> *param_1,uint param_2)

{
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  
  switch(param_2) {
  case 0:
    std::operator<<(param_1,"SVertexShader");
    return param_1;
  case 1:
    std::operator<<(param_1,"SPixelShader");
    return param_1;
  case 2:
    std::operator<<(param_1,"SVertexShaderConstant");
    return param_1;
  case 3:
    std::operator<<(param_1,"SPixelShaderConstant");
    return param_1;
  case 4:
    std::operator<<(param_1,"SBlendMode");
    return param_1;
  case 5:
    std::operator<<(param_1,"SBlendOp");
    return param_1;
  case 6:
    std::operator<<(param_1,"SBlendColor");
    return param_1;
  case 7:
    std::operator<<(param_1,"SAlphaBlendEnable");
    return param_1;
  case 8:
    std::operator<<(param_1,"SAlphaTestEnable");
    return param_1;
  case 9:
    std::operator<<(param_1,"SAlphaTestRef");
    return param_1;
  case 10:
    std::operator<<(param_1,"SAlphaTestFunc");
    return param_1;
  case 0xb:
    std::operator<<(param_1,"SDepthBufferMode");
    return param_1;
  case 0xc:
    std::operator<<(param_1,"SDepthWriteEnable");
    return param_1;
  case 0xd:
    std::operator<<(param_1,"SDepthBias");
    return param_1;
  case 0xe:
    std::operator<<(param_1,"SDepthFunc");
    return param_1;
  case 0xf:
    std::operator<<(param_1,"SStencilEnable");
    return param_1;
  case 0x10:
    std::operator<<(param_1,"SStencilPassOp");
    return param_1;
  case 0x11:
    std::operator<<(param_1,"SStencilFunc");
    return param_1;
  case 0x12:
    std::operator<<(param_1,"SStencilTestValue");
    return param_1;
  case 0x13:
    std::operator<<(param_1,"SWorldMatrix");
    return param_1;
  case 0x14:
    std::operator<<(param_1,"SViewMatrix");
    return param_1;
  case 0x15:
    std::operator<<(param_1,"SProjectionMatrix");
    return param_1;
  case 0x16:
    std::operator<<(param_1,"SCullMode");
    return param_1;
  case 0x17:
    std::operator<<(param_1,"SFillMode");
    return param_1;
  case 0x18:
    std::operator<<(param_1,"SLightingEnable");
    return param_1;
  case 0x19:
    std::operator<<(param_1,"SSpecularEnable");
    return param_1;
  case 0x1a:
    std::operator<<(param_1,"SMaterial");
    return param_1;
  case 0x1b:
    std::operator<<(param_1,"SBackMaterial");
    return param_1;
  case 0x1c:
    std::operator<<(param_1,"SMaterialSource");
    return param_1;
  case 0x1d:
    std::operator<<(param_1,"SShadeMode");
    return param_1;
  case 0x1e:
    std::operator<<(param_1,"STwosidedLightingEnable");
    return param_1;
  case 0x1f:
    std::operator<<(param_1,"SNormalizeNormalsEnable");
    return param_1;
  case 0x20:
    std::operator<<(param_1,"SLocalViewerEnable");
    return param_1;
  case 0x21:
    std::operator<<(param_1,"SAmbient");
    return param_1;
  case 0x22:
    std::operator<<(param_1,"SBackAmbient");
    return param_1;
  case 0x23:
    std::operator<<(param_1,"SColorWrite");
    return param_1;
  default:
    this = std::operator<<(param_1,"Unknown State ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,param_2);
    return param_1;
  case 0x25:
  case 0x27:
    std::operator<<(param_1,"SFogEnable");
    return param_1;
  case 0x28:
    std::operator<<(param_1,"SFogStart");
    return param_1;
  case 0x29:
    std::operator<<(param_1,"SFogEnd");
    return param_1;
  case 0x2a:
    std::operator<<(param_1,"SFogDensity");
    return param_1;
  case 0x2b:
    std::operator<<(param_1,"SFogColor");
    return param_1;
  case 0x2c:
    std::operator<<(param_1,"SPointSpriteEnable");
    return param_1;
  case 0x2d:
    std::operator<<(param_1,"SPointSpriteScaleEnable");
    return param_1;
  case 0x2e:
    std::operator<<(param_1,"SPointSpriteSize");
    return param_1;
  case 0x2f:
    std::operator<<(param_1,"SPointSpriteSizeMin");
    return param_1;
  case 0x30:
    std::operator<<(param_1,"SPointSpriteSizeMax");
    return param_1;
  case 0x31:
    std::operator<<(param_1,"SPointSpriteScaleA");
    return param_1;
  case 0x32:
    std::operator<<(param_1,"SPointSpriteScaleB");
    return param_1;
  case 0x33:
    std::operator<<(param_1,"SPointSpriteScaleC");
    return param_1;
  case 0x34:
    std::operator<<(param_1,"SLight");
    return param_1;
  case 0x3c:
    std::operator<<(param_1,"SLightEnable");
    return param_1;
  case 0x44:
    std::operator<<(param_1,"STextureFactor");
    return param_1;
  case 0x45:
    std::operator<<(param_1,"STexture0");
    return param_1;
  case 0x46:
    std::operator<<(param_1,"STexture1");
    return param_1;
  case 0x47:
    std::operator<<(param_1,"STexture2");
    return param_1;
  case 0x48:
    std::operator<<(param_1,"STexture3");
    return param_1;
  case 0x49:
    std::operator<<(param_1,"SColorCombine0");
    return param_1;
  case 0x4a:
    std::operator<<(param_1,"SColorCombine1");
    return param_1;
  case 0x4b:
    std::operator<<(param_1,"SColorCombine2");
    return param_1;
  case 0x4c:
    std::operator<<(param_1,"SColorCombine3");
    return param_1;
  case 0x4d:
    std::operator<<(param_1,"SAlphaCombine0");
    return param_1;
  case 0x4e:
    std::operator<<(param_1,"SAlphaCombine1");
    return param_1;
  case 0x4f:
    std::operator<<(param_1,"SAlphaCombine2");
    return param_1;
  case 0x50:
    std::operator<<(param_1,"SAlphaCombine3");
    return param_1;
  case 0x51:
    std::operator<<(param_1,"STexturePalette0");
    return param_1;
  case 0x52:
    std::operator<<(param_1,"STexturePalette1");
    return param_1;
  case 0x53:
    std::operator<<(param_1,"STexturePalette2");
    return param_1;
  case 0x54:
    std::operator<<(param_1,"STexturePalette3");
    return param_1;
  case 0x55:
    std::operator<<(param_1,"STextureFilter0");
    return param_1;
  case 0x56:
    std::operator<<(param_1,"STextureFilter1");
    return param_1;
  case 0x57:
    std::operator<<(param_1,"STextureFilter2");
    return param_1;
  case 0x58:
    std::operator<<(param_1,"STextureFilter3");
    return param_1;
  case 0x59:
    std::operator<<(param_1,"STextureCoord0");
    return param_1;
  case 0x5a:
    std::operator<<(param_1,"STextureCoord1");
    return param_1;
  case 0x5b:
    std::operator<<(param_1,"STextureCoord2");
    return param_1;
  case 0x5c:
    std::operator<<(param_1,"STextureCoord3");
    return param_1;
  case 0x5d:
    std::operator<<(param_1,"STextureTransform0");
    return param_1;
  case 0x5e:
    std::operator<<(param_1,"STextureTransform1");
    return param_1;
  case 0x5f:
    std::operator<<(param_1,"STextureTransform2");
    return param_1;
  case 0x60:
    std::operator<<(param_1,"STextureTransform3");
    return param_1;
  case 0x61:
    std::operator<<(param_1,"STextureAddressMode0");
    return param_1;
  case 0x62:
    std::operator<<(param_1,"STextureAddressMode1");
    return param_1;
  case 99:
    std::operator<<(param_1,"STextureAddressMode2");
    return param_1;
  case 100:
    std::operator<<(param_1,"STextureAddressMode3");
    return param_1;
  case 0x65:
    std::operator<<(param_1,"STextureMatrix0");
    return param_1;
  case 0x66:
    std::operator<<(param_1,"STextureMatrix1");
    return param_1;
  case 0x67:
    std::operator<<(param_1,"STextureMatrix2");
    return param_1;
  case 0x68:
    std::operator<<(param_1,"STextureMatrix3");
    return param_1;
  case 0x69:
    std::operator<<(param_1,"STextureAlphaKill0");
    return param_1;
  case 0x6a:
    std::operator<<(param_1,"STextureAlphaKill1");
    return param_1;
  case 0x6b:
    std::operator<<(param_1,"STextureAlphaKill2");
    return param_1;
  case 0x6c:
    std::operator<<(param_1,"STextureAlphaKill3");
    return param_1;
  case 0x6d:
    std::operator<<(param_1,"STextureMipmapBias0");
    return param_1;
  case 0x6e:
    std::operator<<(param_1,"STextureMipmapBias1");
    return param_1;
  case 0x6f:
    std::operator<<(param_1,"STextureMipmapBias2");
    return param_1;
  case 0x70:
    std::operator<<(param_1,"STextureMipmapBias3");
    return param_1;
  case 0x71:
    std::operator<<(param_1,"SBumpEnvLumScale0");
    return param_1;
  case 0x72:
    std::operator<<(param_1,"SBumpEnvLumScale1");
    return param_1;
  case 0x73:
    std::operator<<(param_1,"SBumpEnvLumScale2");
    return param_1;
  case 0x74:
    std::operator<<(param_1,"SBumpEnvLumScale3");
    return param_1;
  case 0x75:
    std::operator<<(param_1,"SBumpEnvLumOffset0");
    return param_1;
  case 0x76:
    std::operator<<(param_1,"SBumpEnvLumOffset1");
    return param_1;
  case 0x77:
    std::operator<<(param_1,"SBumpEnvLumOffset2");
    return param_1;
  case 0x78:
    std::operator<<(param_1,"SBumpEnvLumOffset3");
    return param_1;
  case 0x79:
    std::operator<<(param_1,"SBumpEnvDuDvMatrix0");
    return param_1;
  case 0x7a:
    std::operator<<(param_1,"SBumpEnvDuDvMatrix1");
    return param_1;
  case 0x7b:
    std::operator<<(param_1,"SBumpEnvDuDvMatrix2");
    return param_1;
  case 0x7c:
    std::operator<<(param_1,"SBumpEnvDuDvMatrix3");
    return param_1;
  case 0x7d:
    std::operator<<(param_1,"SFrontFaceVertexOrder");
    return param_1;
  case 0x7e:
    std::operator<<(param_1,"SLineWidth");
    return param_1;
  case 0x7f:
    std::operator<<(param_1,"SLineAntialiasingEnable");
    return param_1;
  }
}


