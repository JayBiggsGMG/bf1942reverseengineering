// Original: ParticleSystemTemplate
// Cleaned: ParticleSystemTemplate
// Address: 0x083B0A10


/* dice::ref2::geom::ParticleSystemTemplate::ParticleSystemTemplate() */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::ParticleSystemTemplate(ParticleSystemTemplate *this)

{
  string *psVar1;
  undefined1 *puVar2;
  int iVar3;
  bool bVar4;
  size_t __n;
  void *__dest;
  
  *(undefined ***)this = &PTR_addRef_086f4a08;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x18) = &DAT_0871273c;
  this[0x1c] = (ParticleSystemTemplate)0x0;
  this[0x1d] = (ParticleSystemTemplate)0x0;
  this[0x1e] = (ParticleSystemTemplate)0x0;
  this[0x1f] = (ParticleSystemTemplate)0x0;
  *(undefined4 *)(this + 0x20) = 0x3f733333;
  *(undefined4 *)(this + 0x24) = 0x3f333333;
  *(undefined4 *)(this + 0x2c) = 0x41200000;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (ParticleSystemTemplate)0x0;
  *(undefined4 *)(this + 0x38) = 0x759dc150;
  *(undefined4 *)(this + 0x40) = 0x3f800000;
  *(undefined4 *)(this + 0x44) = 0;
  this[0x48] = (ParticleSystemTemplate)0x0;
  *(undefined4 *)(this + 0x4c) = 0x759dc150;
  *(undefined4 *)(this + 0x54) = 0x3f800000;
  *(undefined4 *)(this + 0x58) = 0;
  this[0x5c] = (ParticleSystemTemplate)0x0;
  *(undefined4 *)(this + 0x60) = 0x759dc150;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  this[0x70] = (ParticleSystemTemplate)0x0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x74) = 0x759dc150;
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0x78),1.0);
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0x220),1.0);
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0x3c8),1.0);
  psVar1 = (string *)(this + 0x570);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x570) = &DAT_0871273c;
  this[0x574] = (ParticleSystemTemplate)0x0;
  this[0x575] = (ParticleSystemTemplate)0x0;
  *(undefined4 *)(this + 0x578) = 0;
  *(undefined4 *)(this + 0x580) = 0;
  *(undefined4 *)(this + 0x584) = 0;
  *(undefined4 *)(this + 0x588) = 1;
  *(undefined4 *)(this + 0x58c) = 0;
  *(undefined4 *)(this + 0x590) = 0x10;
  *(undefined4 *)(this + 0x594) = 0x20;
  *(undefined4 *)(this + 0x57c) = 0;
  this[0x59c] = (ParticleSystemTemplate)0x0;
  this[0x59d] = (ParticleSystemTemplate)0x0;
  this[0x59e] = (ParticleSystemTemplate)0x0;
  this[0x59f] = (ParticleSystemTemplate)0x0;
  *(undefined4 *)(this + 0x5e0) = 0x3e800000;
  this[0x5e4] = (ParticleSystemTemplate)0x0;
  this[0x5e5] = (ParticleSystemTemplate)0x0;
  *(undefined4 *)(this + 0x600) = 0x3f800000;
  *(undefined4 *)(this + 0x604) = 0;
  this[0x608] = (ParticleSystemTemplate)0x0;
  *(undefined4 *)(this + 0x60c) = 0x759dc150;
  *(undefined4 *)(this + 0x614) = 0x3f800000;
  *(undefined4 *)(this + 0x618) = 0;
  this[0x61c] = (ParticleSystemTemplate)0x0;
  *(undefined4 *)(this + 0x620) = 0x759dc150;
  *(undefined4 *)(this + 0x628) = 0x3f800000;
  *(undefined4 *)(this + 0x62c) = 0;
  this[0x630] = (ParticleSystemTemplate)0x0;
  *(undefined4 *)(this + 0x5fc) = 0;
  *(undefined4 *)(this + 0x610) = 0;
  *(undefined4 *)(this + 0x624) = 0;
  *(undefined4 *)(this + 0x634) = 0x759dc150;
  *(undefined4 *)(this + 0x638) = 0;
  *(undefined4 *)(this + 0x63c) = 0x3f800000;
  *(undefined4 *)(this + 0x640) = 0;
  this[0x644] = (ParticleSystemTemplate)0x0;
  *(undefined4 *)(this + 0x648) = 0x759dc150;
  *(undefined4 *)(this + 0x64c) = 0;
  *(undefined4 *)(this + 0x650) = 0x3f800000;
  *(undefined4 *)(this + 0x654) = 0;
  this[0x658] = (ParticleSystemTemplate)0x0;
  *(undefined4 *)(this + 0x65c) = 0x759dc150;
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0x660),1.0);
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0x808),1.0);
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0x9b0),1.0);
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0xb58),255.0);
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0xd00),255.0);
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0xea8),255.0);
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0x1050),255.0);
  *(undefined4 *)(this + 0x11f8) = 0;
  *(undefined4 *)(this + 0x11fc) = 0;
  *(undefined4 *)(this + 0x1200) = 0;
  this[0x1204] = (ParticleSystemTemplate)0x0;
  *(undefined4 *)(this + 0x1208) = 0x759dc150;
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0x120c),1.0);
  *(undefined4 *)(this + 0x13b4) = 0;
  *(undefined4 *)(this + 0x13b8) = 0;
  *(undefined4 *)(this + 0x13bc) = 0;
  this[0x13c0] = (ParticleSystemTemplate)0x0;
  *(undefined4 *)(this + 0x13cc) = 0x3f800000;
  *(undefined4 *)(this + 0x13c4) = 0x759dc150;
  this[0x13c8] = (ParticleSystemTemplate)0x0;
  *(undefined4 *)(this + 0x13d0) = 0;
  *(undefined4 *)(this + 0x590) = 0x10;
  *(undefined4 *)(this + 0x594) = 0x20;
  *(undefined4 *)(this + 0x588) = 2;
  *(undefined4 *)(this + 0x5b0) = 0x3f800000;
  *(undefined4 *)(this + 0x5b4) = 0x3f800000;
  *(undefined4 *)(this + 0x5b8) = 0x3f800000;
  *(undefined4 *)(this + 0x5bc) = 0x3f800000;
  *(undefined4 *)(this + 0x5c0) = 0;
  *(undefined4 *)(this + 0x5c4) = 0;
  *(undefined4 *)(this + 0x5c8) = 0;
  *(undefined4 *)(this + 0x5cc) = 0x3f800000;
  *(undefined4 *)(this + 0x5f8) = 0x3f800000;
  *(undefined4 *)(this + 0x5e8) = 0x3f800000;
  *(undefined4 *)(this + 0x5f0) = 0;
  *(undefined4 *)(this + 0x5ec) = 0x42800000;
  *(undefined4 *)(this + 0x5f4) = 0;
  __n = strlen("");
  if (std::string::_Rep::_S_max_size < __n) {
    std::__throw_length_error("basic_string::assign");
  }
  puVar2 = *(undefined1 **)(this + 0x570);
  bVar4 = false;
  if (((0 < *(int *)(puVar2 + -4)) || (&DAT_08663f96 < puVar2)) ||
     (puVar2 + *(int *)(puVar2 + -0xc) < &DAT_08663f96)) {
    bVar4 = true;
  }
  if (bVar4) {
    iVar3 = *(int *)psVar1;
    std::string::_M_replace_safe<char_const*>
              (psVar1,iVar3,iVar3 + *(int *)(iVar3 + -0xc),&DAT_08663f96,&DAT_08663f96 + __n);
    return;
  }
  __dest = *(void **)psVar1;
  if ((uint)((int)&DAT_08663f96 + -(int)__dest) < __n) {
    if (-(int)__dest == -0x8663f96) goto LAB_083b0e5a;
    memmove(__dest,&DAT_08663f96,__n);
  }
  else {
    memcpy(__dest,&DAT_08663f96,__n);
  }
  __dest = *(void **)psVar1;
LAB_083b0e5a:
  *(size_t *)((int)__dest + -0xc) = __n;
  *(undefined1 *)(__n + *(int *)psVar1) = std::string::_Rep::_S_terminal;
  return;
}

