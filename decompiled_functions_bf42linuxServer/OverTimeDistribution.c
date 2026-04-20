// Original: OverTimeDistribution
// Cleaned: OverTimeDistribution
// Address: 0x081EE870


/* dice::ref2::OverTimeDistribution::OverTimeDistribution(float) */

void __thiscall
dice::ref2::OverTimeDistribution::OverTimeDistribution(OverTimeDistribution *this,float param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(float *)this = param_1;
  iVar2 = 0;
  do {
    *(undefined4 *)(this + iVar2 * 4 + 0x198) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  iVar2 = 0;
  uVar1 = *(undefined4 *)this;
  do {
    *(undefined4 *)(this + iVar2 * 4 + 4) = uVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x65);
  return;
}

