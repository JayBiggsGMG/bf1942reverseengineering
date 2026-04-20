/*
 * Program: BF1942_r.exe
 * Function: FUN_0062abab
 * Entry: 0062abab
 * Naming: address-based
 */


void FUN_0062abab(void)

{
  bool bVar1;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  int *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::operator>>(in_ECX,local_20);
  bVar1 = std::operator==(local_20,"MSMNone");
  if (bVar1) {
    *in_EDX = 1;
  }
  else {
    bVar1 = std::operator==(local_20,"MSM2SamplesMultiSampleLinear");
    if (bVar1) {
      *in_EDX = 2;
    }
    else {
      bVar1 = std::operator==(local_20,"MSM2SamplesMultiSampleLinearQuinCunx");
      if (bVar1) {
        *in_EDX = 4;
      }
      else {
        bVar1 = std::operator==(local_20,"MSM2SamplesSuperSampleHorizontalLinear");
        if (bVar1) {
          *in_EDX = 8;
        }
        else {
          bVar1 = std::operator==(local_20,"MSM2SamplesSuperSampleVerticalLinear");
          if (bVar1) {
            *in_EDX = 0x10;
          }
          else {
            bVar1 = std::operator==(local_20,"MSM4SamplesMultiSampleLinear");
            if (bVar1) {
              *in_EDX = 0x20;
            }
            else {
              bVar1 = std::operator==(local_20,"MSM4SamplesMultiSampleGaussian");
              if (bVar1) {
                *in_EDX = 0x40;
              }
              else {
                bVar1 = std::operator==(local_20,"MSM4SamplesSuperSampleLinear");
                if (bVar1) {
                  *in_EDX = 0x80;
                }
                else {
                  bVar1 = std::operator==(local_20,"MSM4SamplesSuperSampleGaussian");
                  if (bVar1) {
                    *in_EDX = 0x100;
                  }
                  else {
                    bVar1 = std::operator==(local_20,"MSM9SamplesMultiSampleGaussian");
                    if (bVar1) {
                      *in_EDX = 0x200;
                    }
                    else {
                      bVar1 = std::operator==(local_20,"MSM9SamplesSuperSampleGaussian");
                      if (bVar1) {
                        *in_EDX = 0x400;
                      }
                      else {
                        bVar1 = std::operator==(local_20,"MSMPrefilterDefault");
                        if (bVar1) {
                          *in_EDX = 0x800;
                        }
                        else {
                          bVar1 = std::operator==(local_20,"MSMPrefiter_XRGB_1555");
                          if (bVar1) {
                            *in_EDX = 0x1000;
                          }
                          else {
                            bVar1 = std::operator==(local_20,"MSMPrefilter_RGB_565");
                            if (bVar1) {
                              *in_EDX = 0x2000;
                            }
                            else {
                              bVar1 = std::operator==(local_20,"MSMPrefilter_XRBG_8888");
                              if (bVar1) {
                                *in_EDX = 0x4000;
                              }
                              else {
                                bVar1 = std::operator==(local_20,"MSMPrefilter_ARGB_8888");
                                *in_EDX = (-(uint)bVar1 & 0xffff8000) + 0x10000;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


