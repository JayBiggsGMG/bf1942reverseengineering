/*
 * Program: BF1942_r.exe
 * Function: FUN_0062aaae
 * Entry: 0062aaae
 * Naming: address-based
 */


void FUN_0062aaae(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar1;
  
  if (in_EDX < 0x101) {
    if (in_EDX == 0x100) {
      pcVar1 = "MSM4SamplesSuperSampleGaussian";
    }
    else if (in_EDX < 0x11) {
      if (in_EDX == 0x10) {
        pcVar1 = "MSM2SamplesSuperSampleVerticalLinear";
      }
      else if (in_EDX == 1) {
        pcVar1 = "MSMNone";
      }
      else if (in_EDX == 2) {
        pcVar1 = "MSM2SamplesMultiSampleLinear";
      }
      else if (in_EDX == 4) {
        pcVar1 = "MSM2SamplesMultiSampleLinearQuinCunx";
      }
      else {
        if (in_EDX != 8) {
          return;
        }
        pcVar1 = "MSM2SamplesSuperSampleHorizontalLinear";
      }
    }
    else if (in_EDX == 0x20) {
      pcVar1 = "MSM4SamplesMultiSampleLinear";
    }
    else if (in_EDX == 0x40) {
      pcVar1 = "MSM4SamplesMultiSampleGaussian";
    }
    else {
      if (in_EDX != 0x80) {
        return;
      }
      pcVar1 = "MSM4SamplesSuperSampleLinear";
    }
  }
  else if (in_EDX == 0x200) {
    pcVar1 = "MSM9SamplesMultiSampleGaussian";
  }
  else if (in_EDX == 0x400) {
    pcVar1 = "MSM9SamplesSuperSampleGaussian";
  }
  else if (in_EDX == 0x800) {
    pcVar1 = "MSMPrefilterDefault";
  }
  else if (in_EDX == 0x1000) {
    pcVar1 = "MSMPrefilter_XRGB_1555";
  }
  else if (in_EDX == 0x2000) {
    pcVar1 = "MSMPrefilter_RGB_565";
  }
  else if (in_EDX == 0x4000) {
    pcVar1 = "MSMPrefilter_XRBG_8888";
  }
  else {
    if (in_EDX != 0x8000) {
      return;
    }
    pcVar1 = "MSMPrefilter_ARGB_8888";
  }
  std::operator<<(in_ECX,pcVar1);
  return;
}


