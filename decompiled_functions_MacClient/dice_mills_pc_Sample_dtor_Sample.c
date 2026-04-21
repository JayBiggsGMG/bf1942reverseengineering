/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Sample::~Sample
 * Entry: 00220724
 * Naming: semantic
 */


/* dice::mills::pc::Sample::~Sample() */

void __thiscall dice::mills::pc::Sample::~Sample(Sample *this)

{
  *(undefined ***)this = &PTR_release_00914058;
  releaseData(this);
  std::string::~string((string *)(this + 0x2c));
  ISample::~ISample((ISample *)this);
  return;
}


