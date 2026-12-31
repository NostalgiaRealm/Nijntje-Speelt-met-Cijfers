
/* ==== FUN_00436b8c @ 00436b8c ==== 
 * signature: undefined __register FUN_00436b8c(int param_1, char param_2)
 * body: 00436b8c-00436ba2
 */

void FUN_00436b8c(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x58)) {
    *(char *)(param_1 + 0x58) = param_2;
    FUN_00437dd8(param_1,0xb00c,0,0);
  }
  return;
}


