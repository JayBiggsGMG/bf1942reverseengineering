// Original: close
// Cleaned: close
// Address: 0x08137990


/* dice::bf::GameServer::close() */

int dice::bf::GameServer::close(int __fd)

{
  Game::close(__fd);
  return 1;
}

