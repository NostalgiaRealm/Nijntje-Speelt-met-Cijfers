
/* ==== FUN_0043d54c @ 0043d54c ==== 
 * signature: undefined __register FUN_0043d54c(int param_1, char param_2)
 * body: 0043d54c-0043d56f
 */

void FUN_0043d54c(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1a5)) {
    *(char *)(param_1 + 0x1a5) = param_2;
    *(undefined1 *)(param_1 + 0x1a9) = 0;
    FUN_00437dd8(param_1,0xb010,0,0);
  }
  return;
}


