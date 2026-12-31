
/* ==== FUN_00436dcd @ 00436dcd ==== 
 * signature: undefined __register FUN_00436dcd(int param_1, int param_2)
 * body: 00436dcd-00436dcf
 */

void FUN_00436dcd(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x70)) {
    *(int *)(param_1 + 0x70) = param_2;
    *(undefined1 *)(param_1 + 0x5a) = 0;
    FUN_00437dd8(param_1,0xb00d,0,0);
  }
  return;
}


