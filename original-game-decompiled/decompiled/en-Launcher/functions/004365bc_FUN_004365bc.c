
/* ==== FUN_004365bc @ 004365bc ==== 
 * signature: undefined __register FUN_004365bc(int param_1, undefined4 * param_2)
 * body: 004365bc-004365de
 */

void FUN_004365bc(int param_1,undefined4 *param_2)

{
  if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
    *(undefined1 *)(param_1 + 0x150) = 0;
  }
  FUN_0040421c((int *)(param_1 + 0x154),param_2);
  return;
}


