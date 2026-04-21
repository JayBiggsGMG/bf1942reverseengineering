// Original: typeToStream
// Cleaned: typeToStream
// Address: 0x08210400


/* dice::ref2::rend::typeToStream(std::ostream&, dice::ref2::rend::BlendMode) */

ostream * dice::ref2::rend::typeToStream(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 0x20) {
    pcVar1 = "BMInvSourceAlpha";
  }
  else if (param_2 < 0x21) {
    if (param_2 == 4) {
      pcVar1 = "BMSourceColor";
    }
    else if (param_2 < 5) {
      if (param_2 == 1) {
        pcVar1 = "BMZero";
      }
      else {
        if (param_2 != 2) {
          return param_1;
        }
        pcVar1 = "BMOne";
      }
    }
    else if (param_2 == 8) {
      pcVar1 = "BMInvSourceColor";
    }
    else {
      if (param_2 != 0x10) {
        return param_1;
      }
      pcVar1 = "BMSourceAlpha";
    }
  }
  else if (param_2 == 0x100) {
    pcVar1 = "BMDestAlpha";
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x40) {
      pcVar1 = "BMDestColor";
    }
    else {
      if (param_2 != 0x80) {
        return param_1;
      }
      pcVar1 = "BMInvDestColor";
    }
  }
  else if (param_2 == 0x200) {
    pcVar1 = "BMInvDestAlpha";
  }
  else {
    if (param_2 != 0x400) {
      return param_1;
    }
    pcVar1 = "BMSourceAlphaSaturate";
  }
  std::operator<<(param_1,pcVar1);
  return param_1;
}

