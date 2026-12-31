
/* ==== FUN_0044f7ac @ 0044f7ac ==== 
 * signature: undefined __register FUN_0044f7ac(int * param_1, int param_2)
 * body: 0044f7ac-0044f7d6
 */

void FUN_0044f7ac(int *param_1,int param_2)

{
  if ((*(byte *)(param_1 + 0x15) & 8) != 0) {
    param_1[0x9a] = param_2;
    *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) | 4;
    return;
  }
  FUN_0043665c(param_1,param_2);
  return;
}


