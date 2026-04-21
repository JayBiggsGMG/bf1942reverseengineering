// Function: FUN_005a3a50
// Address: 005a3a50


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_005a3a50(basic_ostream<char,struct_std::char_traits<char>_> *param_1,int param_2)

{
  if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      std::operator<<(param_1,"MSM4SamplesSuperSampleGaussian");
      return param_1;
    }
    switch(param_2) {
    case 1:
      std::operator<<(param_1,"MSMNone");
      return param_1;
    case 2:
      std::operator<<(param_1,"MSM2SamplesMultiSampleLinear");
      return param_1;
    case 4:
      std::operator<<(param_1,"MSM2SamplesMultiSampleLinearQuinCunx");
      return param_1;
    case 8:
      std::operator<<(param_1,"MSM2SamplesSuperSampleHorizontalLinear");
      return param_1;
    case 0x10:
      std::operator<<(param_1,"MSM2SamplesSuperSampleVerticalLinear");
      return param_1;
    case 0x20:
      std::operator<<(param_1,"MSM4SamplesMultiSampleLinear");
      return param_1;
    case 0x40:
      std::operator<<(param_1,"MSM4SamplesMultiSampleGaussian");
      return param_1;
    case 0x80:
      std::operator<<(param_1,"MSM4SamplesSuperSampleLinear");
      return param_1;
    }
  }
  else if (param_2 < 0x1001) {
    if (param_2 == 0x1000) {
      std::operator<<(param_1,"MSMPrefilter_XRGB_1555");
      return param_1;
    }
    if (param_2 == 0x200) {
      std::operator<<(param_1,"MSM9SamplesMultiSampleGaussian");
      return param_1;
    }
    if (param_2 == 0x400) {
      std::operator<<(param_1,"MSM9SamplesSuperSampleGaussian");
      return param_1;
    }
    if (param_2 == 0x800) {
      std::operator<<(param_1,"MSMPrefilterDefault");
      return param_1;
    }
  }
  else if (param_2 == 0x2000) {
    std::operator<<(param_1,"MSMPrefilter_RGB_565");
  }
  else {
    if (param_2 == 0x4000) {
      std::operator<<(param_1,"MSMPrefilter_XRBG_8888");
      return param_1;
    }
    if (param_2 == 0x8000) {
      std::operator<<(param_1,"MSMPrefilter_ARGB_8888");
      return param_1;
    }
  }
  return param_1;
}


