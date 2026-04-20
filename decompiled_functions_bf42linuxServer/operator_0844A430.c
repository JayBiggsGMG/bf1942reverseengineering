// Original: operator<<
// Cleaned: operator
// Address: 0x0844A430


/* dice::ref2::console::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::rend::MultiSampleMode)
    */

ostream * dice::ref2::console::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 0x80) {
    pcVar1 = "MSM4SamplesSuperSampleLinear";
  }
  else if (param_2 < 0x81) {
    if (param_2 == 8) {
      pcVar1 = "MSM2SamplesSuperSampleHorizontalLinear";
    }
    else if (param_2 < 9) {
      if (param_2 == 2) {
        pcVar1 = "MSM2SamplesMultiSampleLinear";
      }
      else if (param_2 < 3) {
        if (param_2 != 1) {
          return param_1;
        }
        pcVar1 = "MSMNone";
      }
      else {
        if (param_2 != 4) {
          return param_1;
        }
        pcVar1 = "MSM2SamplesMultiSampleLinearQuinCunx";
      }
    }
    else if (param_2 == 0x20) {
      pcVar1 = "MSM4SamplesMultiSampleLinear";
    }
    else if (param_2 < 0x21) {
      if (param_2 != 0x10) {
        return param_1;
      }
      pcVar1 = "MSM2SamplesSuperSampleVerticalLinear";
    }
    else {
      if (param_2 != 0x40) {
        return param_1;
      }
      pcVar1 = "MSM4SamplesMultiSampleGaussian";
    }
  }
  else if (param_2 == 0x800) {
    pcVar1 = "MSMPrefilterDefault";
  }
  else if (param_2 < 0x801) {
    if (param_2 == 0x200) {
      pcVar1 = "MSM9SamplesMultiSampleGaussian";
    }
    else if (param_2 < 0x201) {
      if (param_2 != 0x100) {
        return param_1;
      }
      pcVar1 = "MSM4SamplesSuperSampleGaussian";
    }
    else {
      if (param_2 != 0x400) {
        return param_1;
      }
      pcVar1 = "MSM9SamplesSuperSampleGaussian";
    }
  }
  else if (param_2 == 0x2000) {
    pcVar1 = "MSMPrefilter_RGB_565";
  }
  else if (param_2 < 0x2001) {
    if (param_2 != 0x1000) {
      return param_1;
    }
    pcVar1 = "MSMPrefilter_XRGB_1555";
  }
  else if (param_2 == 0x4000) {
    pcVar1 = "MSMPrefilter_XRBG_8888";
  }
  else {
    if (param_2 != 0x8000) {
      return param_1;
    }
    pcVar1 = "MSMPrefilter_ARGB_8888";
  }
  std::operator<<(param_1,pcVar1);
  return param_1;
}

