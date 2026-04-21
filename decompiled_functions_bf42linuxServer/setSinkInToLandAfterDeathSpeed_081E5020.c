// Original: setSinkInToLandAfterDeathSpeed
// Cleaned: setSinkInToLandAfterDeathSpeed
// Address: 0x081E5020


/* dice::ref2::world::SimpleObjectTemplate::setSinkInToLandAfterDeathSpeed(float) */

void dice::ref2::world::SimpleObjectTemplate::setSinkInToLandAfterDeathSpeed(float param_1)

{
  *(undefined4 *)((int)param_1 + 0xc4) = 0x41200000;
  *(undefined4 *)((int)param_1 + 0xcc) = 0x41000000;
  *(undefined1 *)((int)param_1 + 200) = 1;
  return;
}

