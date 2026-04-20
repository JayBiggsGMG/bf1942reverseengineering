/*
 * Program: Battlefield 1942
 * Function: dice::bf::convertFromBlendFunc
 * Entry: 0053f360
 * Naming: semantic
 */


/* dice::bf::convertFromBlendFunc(dice::meme::BlendFunc) */

void __thiscall dice::bf::convertFromBlendFunc(bf *this,int param_2)

{
  if (param_2 == 2) {
    std::string::string((string *)this,"ONE");
  }
  else if (param_2 == 1) {
    std::string::string((string *)this,"ZERO");
  }
  else if (param_2 == 7) {
    std::string::string((string *)this,"SRC_ALPHA");
  }
  else if (param_2 == 8) {
    std::string::string((string *)this,"ONE_MINUS_SRC_ALPHA");
  }
  else if (param_2 == 9) {
    std::string::string((string *)this,"DST_ALPHA");
  }
  else if (param_2 == 10) {
    std::string::string((string *)this,"ONE_MINUS_DST_ALPHA");
  }
  else if (param_2 == 3) {
    std::string::string((string *)this,"SRC_COLOR");
  }
  else if (param_2 == 4) {
    std::string::string((string *)this,"ONE_MINUS_SRC_COLOR");
  }
  else if (param_2 == 5) {
    std::string::string((string *)this,"DST_COLOR");
  }
  else if (param_2 == 6) {
    std::string::string((string *)this,"ONE_MINUS_DST_COLOR");
  }
  else if (param_2 == 0xb) {
    std::string::string((string *)this,"SRC_ALPHA_SATURATE");
  }
  else {
    std::string::string((string *)this,"");
  }
  return;
}


