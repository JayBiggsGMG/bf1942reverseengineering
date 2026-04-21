/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::getFormatDesc
 * Entry: 0024043c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::getFormatDesc(dice::ref2::rend::TextureFormat) */

void dice::ref2::rend::PCDX8TextureManager::getFormatDesc
               (string *param_1,undefined8 param_2,undefined4 param_3)

{
  switch(param_3) {
  default:
    std::string::string(param_1,"TF_NOT_SUPPORTED");
    break;
  case 1:
    std::string::string(param_1,"TF_RGB_888");
    break;
  case 2:
    std::string::string(param_1,"TF_ARGB_8888");
    break;
  case 3:
    std::string::string(param_1,"TF_XRGB_8888");
    break;
  case 4:
    std::string::string(param_1,"TF_ARGB_4444");
    break;
  case 5:
    std::string::string(param_1,"TF_ARGB_1555");
    break;
  case 6:
    std::string::string(param_1,"TF_RGB_565");
    break;
  case 7:
    std::string::string(param_1,"TF_RGB_555");
    break;
  case 8:
    std::string::string(param_1,"TF_A_8");
    break;
  case 9:
    std::string::string(param_1,"TF_L_8");
    break;
  case 10:
    std::string::string(param_1,"TF_P_8");
    break;
  case 0xc:
    std::string::string(param_1,"TF_S3TC1");
    break;
  case 0xd:
    std::string::string(param_1,"TF_S3TC2");
    break;
  case 0xe:
    std::string::string(param_1,"TF_S3TC3");
    break;
  case 0xf:
    std::string::string(param_1,"TF_S3TC4");
    break;
  case 0x10:
    std::string::string(param_1,"TF_S3TC5");
  }
  return;
}


