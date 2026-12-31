
/* ==== FUN_00419ccd @ 00419ccd ==== 
 * signature: undefined __register FUN_00419ccd(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00419ccd-00419ccf
 */

void FUN_00419ccd(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  return;
}


