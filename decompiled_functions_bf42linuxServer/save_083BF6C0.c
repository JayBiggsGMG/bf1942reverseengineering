// Original: save
// Cleaned: save
// Address: 0x083BF6C0


/* dice::ref2::geom::SwayerTemplate::save(dice::ref2::io::INonlinearStream*) */

undefined4 __thiscall
dice::ref2::geom::SwayerTemplate::save(SwayerTemplate *this,INonlinearStream *param_1)

{
  size_t in_EAX;
  size_t __n;
  
  io::write((int)param_1,*(void **)(this + 8),in_EAX);
  io::write((int)param_1,*(void **)(this + 0xc),in_EAX);
  io::write((int)param_1,*(void **)(this + 0x10),in_EAX);
  io::write((int)param_1,*(void **)(this + 0x14),in_EAX);
  __n = 8;
  io::write((int)param_1,this + 0x18,8);
  io::write((int)param_1,*(void **)(this + 0x28),__n);
  io::write((int)param_1,*(void **)(this + 0x2c),__n);
  io::write((int)param_1,*(void **)(this + 0x30),__n);
  io::write((int)param_1,(void *)(uint)(byte)this[0x34],__n);
  io::write((int)param_1,(void *)(uint)(byte)this[0x35],__n);
  io::write((int)param_1,(void *)(uint)(byte)this[4],__n);
  return 1;
}

