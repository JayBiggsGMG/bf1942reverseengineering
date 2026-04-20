/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::operator<<
 * Entry: 002544e8
 * Naming: semantic
 */


/* dice::ref2::rend::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::rend::MultiSampleMode) */

undefined8 dice::ref2::rend::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 0x100) {
    std::operator<<(poVar1,"MSM4SamplesSuperSampleGaussian");
  }
  else if (param_2 < 0x100) {
    if (param_2 == 0x10) {
      std::operator<<(poVar1,"MSM2SamplesSuperSampleVerticalLinear");
    }
    else if (param_2 < 0x10) {
      if (param_2 == 4) {
        std::operator<<(poVar1,"MSM2SamplesMultiSampleLinearQuinCunx");
      }
      else if (param_2 < 4) {
        if (param_2 == 2) {
          std::operator<<(poVar1,"MSM2SamplesMultiSampleLinear");
        }
        else if ((param_2 < 2) && (0 < param_2)) {
          std::operator<<(poVar1,"MSMNone");
        }
      }
      else if (param_2 == 8) {
        std::operator<<(poVar1,"MSM2SamplesSuperSampleHorizontalLinear");
      }
    }
    else if (param_2 == 0x40) {
      std::operator<<(poVar1,"MSM4SamplesMultiSampleGaussian");
    }
    else if (param_2 < 0x40) {
      if (param_2 == 0x20) {
        std::operator<<(poVar1,"MSM4SamplesMultiSampleLinear");
      }
    }
    else if (param_2 == 0x80) {
      std::operator<<(poVar1,"MSM4SamplesSuperSampleLinear");
    }
  }
  else if (param_2 == 0x1000) {
    std::operator<<(poVar1,"MSMPrefilter_XRGB_1555");
  }
  else if (param_2 < 0x1000) {
    if (param_2 == 0x400) {
      std::operator<<(poVar1,"MSM9SamplesSuperSampleGaussian");
    }
    else if (param_2 < 0x400) {
      if (param_2 == 0x200) {
        std::operator<<(poVar1,"MSM9SamplesMultiSampleGaussian");
      }
    }
    else if (param_2 == 0x800) {
      std::operator<<(poVar1,"MSMPrefilterDefault");
    }
  }
  else if (param_2 == 0x4000) {
    std::operator<<(poVar1,"MSMPrefilter_XRBG_8888");
  }
  else if (param_2 < 0x4000) {
    if (param_2 == 0x2000) {
      std::operator<<(poVar1,"MSMPrefilter_RGB_565");
    }
  }
  else if (param_2 == 0x8000) {
    std::operator<<(poVar1,"MSMPrefilter_ARGB_8888");
  }
  return param_1;
}


