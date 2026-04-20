/*
 * Program: Battlefield 1942
 * Function: dice::bf::EnvironmentSound::load
 * Entry: 000616f8
 * Naming: semantic
 */


/* dice::bf::EnvironmentSound::load(std::string) */

void dice::bf::EnvironmentSound::load(undefined8 param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  string local_20 [4];
  uint local_1c;
  
  release();
  uVar2 = (**(code **)(*ref2::io::mainConsole + 0x78))();
  std::operator+(local_20,uVar2,param_1);
  if (((ulonglong)(byte)local_20[0] << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)local_20[0] & 0x7f;
  }
  else {
    uVar1 = (ulonglong)local_1c;
  }
  if (uVar1 == 0) {
    std::string::~string(local_20);
  }
  else {
    m_sound = (int *)ref2::world::ISoundObject::create();
    (**(code **)(*m_sound + 8))(m_sound,local_20);
    (**(code **)(*m_sound + 0x28))(m_sound,1);
    std::string::~string(local_20);
  }
  return;
}


