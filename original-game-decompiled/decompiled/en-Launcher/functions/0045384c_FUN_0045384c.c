
/* ==== FUN_0045384c @ 0045384c ==== 
 * signature: undefined __register FUN_0045384c(int * param_1, int param_2)
 * body: 0045384c-00453870
 */

void FUN_0045384c(int *param_1,int param_2)

{
  FUN_0043c6b0(param_1,param_2);
  if (((*(byte *)(param_1 + 7) & 0x10) == 0) && (*(int *)(param_2 + 0xc) == 1)) {
    *(undefined4 *)(param_2 + 0xc) = 2;
  }
  return;
}


