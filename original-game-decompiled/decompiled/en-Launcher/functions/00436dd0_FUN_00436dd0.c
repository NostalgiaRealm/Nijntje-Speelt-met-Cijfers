
/* ==== FUN_00436dd0 @ 00436dd0 ==== 
 * signature: undefined __register FUN_00436dd0(int param_1, int param_2)
 * body: 00436dd0-00436dea
 */

void FUN_00436dd0(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x70)) {
    *(int *)(param_1 + 0x70) = param_2;
    *(undefined1 *)(param_1 + 0x5a) = 0;
    FUN_00437dd8(param_1,0xb00d,0,0);
  }
  return;
}


