/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureCube::getID
 * Entry: 0023d4d4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureCube::getID() */

undefined * dice::ref2::rend::PCDX8TextureCube::getID(void)

{
  if (DAT_009af330 == '\0') {
    std::string::string((string *)&DAT_009af314,"");
    ___register_global_object(&DAT_009af314,std::string::~string,&DAT_009af320);
    DAT_009af330 = '\x01';
  }
  return &DAT_009af314;
}


