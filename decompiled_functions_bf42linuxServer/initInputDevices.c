// Original: initInputDevices
// Cleaned: initInputDevices
// Address: 0x080C5500


/* dice::bf::Setup::initInputDevices() */

undefined4 __thiscall dice::bf::Setup::initInputDevices(Setup *this)

{
  *(float *)(this + 0xcc) = 1.0 / g_simulationFps;
  return 1;
}

