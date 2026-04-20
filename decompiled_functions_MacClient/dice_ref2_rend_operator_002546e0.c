/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::operator>>
 * Entry: 002546e0
 * Naming: semantic
 */


/* dice::ref2::rend::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::rend::MultiSampleMode&) */

istream * dice::ref2::rend::operator>>(istream *param_1,MultiSampleMode *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = std::string::compare((string *)&local_20,"MSMNone");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 1;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"MSM2SamplesMultiSampleLinear");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 2;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"MSM2SamplesMultiSampleLinearQuinCunx");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 4;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"MSM2SamplesSuperSampleHorizontalLinear");
        if (iVar1 == 0) {
          *(undefined4 *)param_2 = 8;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"MSM2SamplesSuperSampleVerticalLinear");
          if (iVar1 == 0) {
            *(undefined4 *)param_2 = 0x10;
          }
          else {
            iVar1 = std::string::compare((string *)&local_20,"MSM4SamplesMultiSampleLinear");
            if (iVar1 == 0) {
              *(undefined4 *)param_2 = 0x20;
            }
            else {
              iVar1 = std::string::compare((string *)&local_20,"MSM4SamplesMultiSampleGaussian");
              if (iVar1 == 0) {
                *(undefined4 *)param_2 = 0x40;
              }
              else {
                iVar1 = std::string::compare((string *)&local_20,"MSM4SamplesSuperSampleLinear");
                if (iVar1 == 0) {
                  *(undefined4 *)param_2 = 0x80;
                }
                else {
                  iVar1 = std::string::compare((string *)&local_20,"MSM4SamplesSuperSampleGaussian")
                  ;
                  if (iVar1 == 0) {
                    *(undefined4 *)param_2 = 0x100;
                  }
                  else {
                    iVar1 = std::string::compare
                                      ((string *)&local_20,"MSM9SamplesMultiSampleGaussian");
                    if (iVar1 == 0) {
                      *(undefined4 *)param_2 = 0x200;
                    }
                    else {
                      iVar1 = std::string::compare
                                        ((string *)&local_20,"MSM9SamplesSuperSampleGaussian");
                      if (iVar1 == 0) {
                        *(undefined4 *)param_2 = 0x400;
                      }
                      else {
                        iVar1 = std::string::compare((string *)&local_20,"MSMPrefilterDefault");
                        if (iVar1 == 0) {
                          *(undefined4 *)param_2 = 0x800;
                        }
                        else {
                          iVar1 = std::string::compare((string *)&local_20,"MSMPrefiter_XRGB_1555");
                          if (iVar1 == 0) {
                            *(undefined4 *)param_2 = 0x1000;
                          }
                          else {
                            iVar1 = std::string::compare((string *)&local_20,"MSMPrefilter_RGB_565")
                            ;
                            if (iVar1 == 0) {
                              *(undefined4 *)param_2 = 0x2000;
                            }
                            else {
                              iVar1 = std::string::compare
                                                ((string *)&local_20,"MSMPrefilter_XRBG_8888");
                              if (iVar1 == 0) {
                                *(undefined4 *)param_2 = 0x4000;
                              }
                              else {
                                iVar1 = std::string::compare
                                                  ((string *)&local_20,"MSMPrefilter_ARGB_8888");
                                if (iVar1 == 0) {
                                  *(undefined4 *)param_2 = 0x8000;
                                }
                                else {
                                  *(undefined4 *)param_2 = 0x10000;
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
  }
  std::string::~string((string *)&local_20);
  return param_1;
}


