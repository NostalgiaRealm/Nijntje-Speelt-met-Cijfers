
/* ==== FUN_0044f7dc @ 0044f7dc ==== 
 * signature: undefined __register FUN_0044f7dc(int * param_1, int param_2)
 * body: 0044f7dc-0044f806
 */

void FUN_0044f7dc(int *param_1,int param_2)

{
  if ((*(byte *)(param_1 + 0x15) & 8) != 0) {
    param_1[0x9b] = param_2;
    *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) | 8;
    return;
  }
  FUN_004366a0(param_1,param_2);
  return;
}


